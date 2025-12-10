#ifndef TFLM_WRAPPER_H_
#define TFLM_WRAPPER_H_

#ifdef __cplusplus
extern "C" {
#endif

// Inicializa o modelo (aloca tensores etc.)
// Retorna 0 em sucesso, <0 em erro.
int tflm_init_model(void);

// Executa uma inferência.
// in_features: 8 entradas do dataset (normalizadas da mesma forma que no Python)
// out_scores: 1 saída (probabilidades ou scores para cada classe)
// Retorna 0 em sucesso, <0 em erro.
int tflm_infer(const float in_features[8], float out_scores[1]);

#ifdef __cplusplus
}
#endif

#endif  // TFLM_WRAPPER_H_
