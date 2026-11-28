
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

float MatrizVendas[3][3];

int VendasA[3];
int VendasB[3];
int VendasC[3];

char MelhorVendedor[10];
float MelhorVenda;

float totalVendedor[3];
float totalTri[3];

char nome_vendedor[3][10] = {"Lucas","Gabriel","Helena"};

float valorProduto[3] = {33.9, 28.5, 31.9};

int main () {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (i == 0) {
                printf("Quantas vendas de Big Mac que vendedor Lucas vendeu em %i trimestre: ", j + 1);
                scanf("%i", &VendasA[j]);
            }
            else if (i == 1) {
                printf("Quantas vendas de Mcchicken que vendedor Gabriel vendeu em %i trimestre: ", j + 1);
                scanf("%i", &VendasB[j]);
            }
            else if (i == 2) {
                printf("Quantas vendas de Quarterao Com Queijo que vendedora Helena vendeu em %i trimestre: ", j + 1);
                scanf("%i", &VendasC[j]);
            }
        }
    }
    printf("\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (i == 0) {
                MatrizVendas[i][j] = VendasA[j] * valorProduto[i];
        }
            else if (i == 1) {
                MatrizVendas[i][j] = VendasB[j] * valorProduto[i];
        }
            else if (i == 2) {
                MatrizVendas[i][j] = VendasC[j] * valorProduto[i];
        }
    }
}
    for (int i = 0; i < 3; i++) {
        printf("%s | ", nome_vendedor[i]);

        for (int j = 0; j < 3; j++) {
            printf(" R$ %.2f |", MatrizVendas[i][j]);
        }

        printf("\n");
    }

    printf("\n");

    for (int i = 0; i < 3; i++) { /* --> Calcula a soma dos valores na coluna(cada trimestre) e
                                         soma dos valores na coluna(cada trimestre).*/
        for (int j = 0; j < 3; j++) {

            totalVendedor[i] += MatrizVendas[i][j];
            totalTri[j] += MatrizVendas[i][j];

    }
}

    
    MelhorVenda = totalVendedor[0];
    strcpy(MelhorVendedor, nome_vendedor[0]);

    for (int i = 1; i < 3; i++) { // Encontrar o melhor vendedor

        if (totalVendedor[i] > MelhorVenda) {
            MelhorVenda = totalVendedor[i];
            strcpy(MelhorVendedor, nome_vendedor[i]);
        }
    }

    
    for (int i = 0; i < 3; i++) { // Mostrar total vendido por vendedor
        printf("\nO total vendido por %s: R$ %.2f",
               nome_vendedor[i], totalVendedor[i]);
    }

    
    for (int i = 0; i < 3; i++) { // Mostrar total vendido por trimestre
        printf("\nO total vendido no %i trimestre: R$ %.2f",
               i + 1, totalTri[i]);
    }

    
    printf("\n");

    for (int i = 0; i < 3; i++) { // Verificar meta de vendas

        if (totalVendedor[i] >= 10000) {
            printf("\nParabens, %s. Sua meta de vendas foi atingida.",
                   nome_vendedor[i]);
        }
        else {
            printf("\n%s nao atingiu a meta de vendas.",
                   nome_vendedor[i]);
        }
    }

    printf("\n\nMelhor vendedor: %s", MelhorVendedor);
    printf("\nValor total vendido: R$ %.2f\n", MelhorVenda);

    return 0;
}
