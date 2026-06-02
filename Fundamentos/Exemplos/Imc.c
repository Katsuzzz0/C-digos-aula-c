/*Calcula o imc
de uma pessoa
com valores
fixos nas variáveis
e mostre o valor
ao final*/
#include <stdio.h>

int main() {
    //Valores
    float peso = 45.0;   // em kg
    float altura = 1.53; // em metros

    // Cálculo do IMC
    float imc = peso / (altura * altura);

    // Mostrando o resultado
    printf("Peso: %f \n", peso);
    printf("Altura: %f \n", altura);
    printf("IMC: %f \n", imc);

    return 0;
}