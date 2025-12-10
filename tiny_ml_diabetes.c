#include <stdio.h>
#include "pico/stdlib.h"

#include "tflm_wrapper.h"
#include "diabetes_dataset.h"
#include "diabetes_normalization.h"

// Matriz de confusão 1x1: real x predito
static int conf_matrix[NUM_CLASSES][NUM_CLASSES];

/*
 * Função normalize_input
 * Aplica a normalização padrão (StandardScaler):
 *     x_norm = (x - mean) / std
 * Essa normalização precisa ser a mesma usada no treinamento em Python.
 */
void normalize_input(const float in[8], float out[8]) {
    for (int i = 0; i < 8; i++)
        out[i] = (in[i] - diabetes_means[i]) / diabetes_stds[i];
}

// Função principal
int main() {

    // Inicializa printf via USB no Pico W
    stdio_init_all();
    sleep_ms(3000);

    printf("\n=== TinyML Previsão Diabetes - Matriz de Confusao ===\n");

    // Inicializa o TensorFlow Lite Micro (intérprete, arena, tensores etc.)
    if (tflm_init_model() != 0) {
        printf("Falha ao inicializar modelo.\n");
        return 1;
    }

    printf("Modelo inicializado com sucesso!\n");
    printf("Iniciando inferencia nas amostras do dataset...\n");

    // Zera matriz de confusão 3×3
    for (int i = 0; i < NUM_CLASSES; i++)
        for (int j = 0; j < NUM_CLASSES; j++)
            conf_matrix[i][j] = 0;

    int correct = 0;      // Acertos totais

    /*
     * Loop principal de inferência.
     * Percorre todas as amostras do dataset.
     */
    for (int i = 0; i < NUM_SAMPLES; i++) {
        float features_norm[8];    // Entrada normalizada
        float scores[1];           // Saída do modelo (probabilidades binária)
        
        // Normaliza a entrada usando média e desvio salvos
        normalize_input(diabetes_features[i], features_norm);

        // Executa inferência via wrapper TFLM
        tflm_infer(features_norm, scores);

        // Classe predita pelo modelo
        int pred = scores[0];

        // Classe verdadeira do dataset
        int real = diabetes_labels[i];

        // Conta acertos
        if (pred == real) correct++;

        // Atualiza matriz de confusão
        conf_matrix[real][pred]++;

        // Exibe apenas as 10 primeiras previsões, para inspeção
        if (i < 10) {
            printf("Amostra %3d  Real: %d  Pred: %d  [%.3f]\n",
                i, real, pred, scores[0]);
        }
    }

    // Exibe matriz de confusão formatada
    printf("\nMatriz de Confusao (real vs predito)\n");
    printf("Pred: %8d", conf_matrix[0][0]);

    // Calcula acurácia final
    float accuracy = (float)correct / NUM_SAMPLES;
    printf("\nAcuracia final: %.4f  ( %d / %d )\n",
            accuracy, correct, NUM_SAMPLES);

    printf("\nFim da inferencia. Loop infinito.\n");

    // Loop infinito - evita reset do programa
    while(1) tight_loop_contents();
}
