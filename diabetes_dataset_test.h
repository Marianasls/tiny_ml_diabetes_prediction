#ifndef DIABETES_DATASET_H
#define DIABETES_DATASET_H

// Número de amostras incluídas neste dataset de testes
#define NUM_SAMPLES   10

// Número de atributos por amostra (Pima Indians Diabetes)
#define NUM_FEATURES  8

// Número de classes (0 = não diabético, 1 = diabético)
#define NUM_CLASSES   1

// ----------------------
// Dados do dataset
// Cada linha tem 8 parâmetros:
// [Pregnancies, Glucose, BloodPressure, SkinThickness, Insulin, BMI, DiabetesPedigree, Age]
// ----------------------

static const float diabetes_features[NUM_SAMPLES][NUM_FEATURES] = {
    { 6, 148, 72, 35,   0, 33.6, 0.627, 50 },  // esperado: 1
    { 1,  85, 66, 29,   0, 26.6, 0.351, 31 },  // esperado: 0
    { 8, 183, 64,  0,   0, 23.3, 0.672, 32 },  // esperado: 1
    { 1,  89, 66, 23,  94, 28.1, 0.167, 21 },  // esperado: 0
    { 0, 137, 40, 35, 168, 43.1, 2.288, 33 },  // esperado: 1
    { 5, 116, 74,  0,   0, 25.6, 0.201, 30 },  // esperado: 0
    { 3,  78, 50, 32,  88, 31.0, 0.248, 26 },  // esperado: 1
    {10, 115,  0,  0,   0, 35.3, 0.134, 29 },  // esperado: 0
    { 2, 197, 70, 45, 543, 30.5, 0.158, 53 },  // esperado: 1
    { 4, 125, 80, 32,   0, 32.3, 0.536, 27 }   // esperado: 1
};

// Resultados esperados (labels)
static const int diabetes_labels[NUM_SAMPLES] = {
    1,
    0,
    1,
    0,
    1,
    0,
    1,
    0,
    1,
    1
};

#endif
