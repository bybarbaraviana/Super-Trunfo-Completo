#include <stdio.h>
int main () {

  // Variáveis Carta 1:

    char estado1;
    char codigo_da_carta1[5];
    char nome_da_cidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontos_turisticos1;

  // Variáveis Carta 2:

    char estado2;
    char codigo_da_carta2[5];
    char nome_da_cidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontos_turisticos2;

  // Inserção e leitura dos dados da Carta 1:
    printf("\n--- Insira os dados da Carta 1 ---\n");
    printf("Digite uma letra de 'A' a 'H':\n");
    scanf(" %c", &estado1);

    printf("Digite a letra do estado seguida de um número de 01 a 04:\n");
    scanf("%s", &codigo_da_carta1);

    printf("Digite o nome da cidade:\n");
    scanf("%s", &nome_da_cidade1);

    printf("Digite o número de habitantes da cidade:\n");
    scanf("%d", &populacao1);

    printf("Digite a área da cidade em quilômetros quadrados:\n");
    scanf("%f", &area1);

    printf("Digite o Produto Interno Bruto da cidade:\n");
    scanf("%f", &pib1);

    printf("Digite a quantidade de pontos turísticos da cidade:\n");
    scanf("%d", &pontos_turisticos1);

// Inserção e leitura dos dados da Carta 2:

    printf("\n--- Insira os dados da Carta 2 ---\n");
    printf("Digite uma letra de 'A' a 'H':\n");
    scanf(" %c", &estado2);

    printf("Digite a letra do estado seguida de um número de 01 a 04:\n");
    scanf("%s", &codigo_da_carta2);

    printf("Digite o nome da cidade:\n");
    scanf("%s", &nome_da_cidade2);

    printf("Digite o número de habitantes da cidade:\n");
    scanf("%d", &populacao2);

    printf("Digite a área da cidade em quilômetros quadrados:\n");
    scanf("%f", &area2);

    printf("Digite o Produto Interno Bruto da cidade:\n");
    scanf("%f", &pib2);

    printf("Digite a quantidade de pontos turísticos da cidade:\n");
    scanf("%d", &pontos_turisticos2);

// Imprimindo os dados que o usuário inseriu da Carta 1:

    printf("\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código da Carta: %s\n", codigo_da_carta1);
    printf("Nome da Cidade: %s\n", nome_da_cidade1);
    printf("População: %d\n", populacao1);
    printf("Área(em km²): %f\n", area1);
    printf("PIB: %f\n", pib1);
    printf("Pontos Turísticos: %d\n", pontos_turisticos1);

// Imprimindo os dados que o usuário inseriu da Carta 2:

    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código da Carta: %s\n", codigo_da_carta2);
    printf("Nome da Cidade: %s\n", nome_da_cidade2);
    printf("População: %d\n", populacao2);
    printf("Área(em km²): %f\n", area2);
    printf("PIB: %f\n", pib2);
    printf("Pontos Turísticos: %d\n", pontos_turisticos2);

}