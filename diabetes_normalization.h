#ifndef DIABETES_NORM_H
#define DIABETES_NORM_H

// Means das 8 features do Pima Indians Diabetes Dataset
// Ordem: Pregnancies, Glucose, BloodPressure, SkinThickness,
//        Insulin, BMI, DiabetesPedigree, Age

static const float diabetes_means[8] = {
    3.8,     // Pregnancies
    120.9,   // Glucose
    69.1,    // BloodPressure
    20.5,    // SkinThickness
    79.8,    // Insulin
    32.0,    // BMI
    0.47,    // DiabetesPedigree
    33.2     // Age
};

// Standard deviations das features
static const float diabetes_stds[8] = {
    3.4,     // Pregnancies
    31.97,   // Glucose
    19.36,   // BloodPressure
    15.95,   // SkinThickness
    115.2,   // Insulin
    7.9,     // BMI
    0.33,    // DiabetesPedigree
    11.8     // Age
};

#endif
