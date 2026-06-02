/*
Você precisa comprar um carro e pretende realizar o pagamento de forma parcelada.
Crie um algaritmo que calcule o valor das parcelas descontando o valor da entrada em 30%
*/

#include <stdio.h>

int main () {
    //Entrada
    float valorCarro = 0;
    int quantidadeDeParcelas = 0;

    printf("Qual valor do carro?");
    scanf("%f", &valorCarro);

    printf("Quantas parcelas deseja pagar?");
    scanf("%i", &quantidadeDeParcelas);

    //Processamento
    float valorEntrada = valorCarro * 0.30;
    float valorRestante = valorCarro - valorEntrada;
    float valorParcela = valorRestante / quantidadeDeParcelas;
    
    //Saída
    printf("\nValor da entrada (30%%): R$ %.2f", valorEntrada);
    printf("\nValor de cada parcela: R$ %.2f\n", valorParcela);

    return 0;
}