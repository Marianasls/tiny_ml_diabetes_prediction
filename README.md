# TinyML Diabetes Prediction

Este projeto demonstra como realizar inferência de um modelo de Machine Learning treinado para prever diabetes, utilizando TensorFlow Lite Micro no Raspberry Pi Pico W. O modelo foi treinado com o dataset Pima Indians Diabetes e convertido para o formato TFLite para uso embarcado.

## Funcionalidades
- Carrega um modelo TFLite treinado para classificação binária (diabetes: sim/não).
- Lê amostras do dataset de teste embarcado no código.
- Normaliza as entradas conforme estatísticas do treinamento (StandardScaler).
- Realiza inferência para cada amostra, calcula acurácia e matriz de confusão.
- Exibe resultados via USB/serial.

## Estrutura do Projeto
- `tiny_ml_diabetes.c`: Código principal, executa inferência e imprime resultados.
- `lib/model.h`: Modelo TFLite convertido para array C.
- `lib/diabetes_dataset.h`: Dataset de teste embarcado.
- `lib/diabetes_normalization.h`: Médias e desvios usados na normalização.
- `tflm_wrapper.h/c`: Wrapper para facilitar chamada do TFLM.

## Como funciona
1. Inicializa o ambiente do Pico e o interpretador TFLM.
2. Para cada amostra do dataset:
	- Normaliza os dados de entrada.
	- Executa inferência usando o modelo embarcado.
	- Compara o resultado previsto com o real.
	- Atualiza a matriz de confusão e conta acertos.
3. Ao final, exibe a matriz de confusão e a acurácia total.

## Como compilar
1. Instale o SDK do Raspberry Pi Pico e o TensorFlow Lite Micro (pico-tflmicro).
2. Configure o ambiente (`PICO_SDK_PATH`).
3. Compile usando CMake:
   ```bash
   mkdir build
   cd build
   cmake ..
   make
   ```
4. Grave o arquivo `.uf2` gerado na placa Pico.

## Observações
- O modelo e a normalização devem ser compatíveis com o treinamento feito em Python.
- O projeto pode ser adaptado para outros modelos ou datasets.

## Referências
- [TensorFlow Lite Micro](https://www.tensorflow.org/lite/microcontrollers)
- [Raspberry Pi Pico SDK](https://github.com/raspberrypi/pico-sdk)
- [Dataset Pima Indians Diabetes](https://www.kaggle.com/datasets/uciml/pima-indians-diabetes-database)

## Licença
MIT
