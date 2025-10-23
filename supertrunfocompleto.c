#include <stdio.h>
#include <string.h>

typedef struct {
    char estado;                       // Letra de 'A' a 'H'
    char codigo[4];                    // Ex: "A01"
    char nomeCidade[50];               // Nome da cidade
    unsigned long int populacao;       // Número de habitantes
    float area;                        // Área em km²
    float pib;                         // PIB
    int pontosTuristicos;              // Número de pontos turísticos
    float densidadePopulacional;       // População / Área
    float pibPerCapita;                // PIB / População
    float superPoder;                  // Soma ponderada dos atributos
} Carta;

// Função para ler os dados de uma carta
void lerCarta(Carta *carta, int numero) {
    printf("\n=== Cadastro da Carta %d ===\n", numero);
    printf("Estado (A-H): ");
    scanf(" %c", &carta->estado);

    printf("Código da Carta (ex: A01): ");
    scanf("%s", carta->codigo);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", carta->nomeCidade);

    printf("População: ");
    scanf("%lu", &carta->populacao);

    printf("Área (km²): ");
    scanf("%f", &carta->area);

    printf("PIB: ");
    scanf("%f", &carta->pib);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta->pontosTuristicos);

    // Cálculos derivados
    carta->densidadePopulacional = carta->populacao / carta->area;
    carta->pibPerCapita = carta->pib / carta->populacao;

    // Super poder = soma dos atributos numéricos + (1 / densidade)
    carta->superPoder = (float)carta->populacao + carta->area + carta->pib +
                        carta->pontosTuristicos + carta->pibPerCapita +
                        (1.0f / carta->densidadePopulacional);
}

// Função para comparar dois valores (retorna 1 se carta1 vence, 0 se carta2 vence)
int compararMaior(float valor1, float valor2) {
    return valor1 > valor2 ? 1 : 0;
}

// Função para comparar densidade (vence o menor valor)
int compararMenor(float valor1, float valor2) {
    return valor1 < valor2 ? 1 : 0;
}

int main() {
    Carta carta1, carta2;

    // Leitura das duas cartas
    lerCarta(&carta1, 1);
    lerCarta(&carta2, 2);

    // Comparações e resultados
    printf("\n=== Comparação de Cartas ===\n");

    printf("População: Carta %d venceu (%d)\n",
           compararMaior(carta1.populacao, carta2.populacao) ? 1 : 2,
           compararMaior(carta1.populacao, carta2.populacao));

    printf("Área: Carta %d venceu (%d)\n",
           compararMaior(carta1.area, carta2.area) ? 1 : 2,
           compararMaior(carta1.area, carta2.area));

    printf("PIB: Carta %d venceu (%d)\n",
           compararMaior(carta1.pib, carta2.pib) ? 1 : 2,
           compararMaior(carta1.pib, carta2.pib));

    printf("Pontos Turísticos: Carta %d venceu (%d)\n",
           compararMaior(carta1.pontosTuristicos, carta2.pontosTuristicos) ? 1 : 2,
           compararMaior(carta1.pontosTuristicos, carta2.pontosTuristicos));

    printf("Densidade Populacional: Carta %d venceu (%d)\n",
           compararMenor(carta1.densidadePopulacional, carta2.densidadePopulacional) ? 1 : 2,
           compararMenor(carta1.densidadePopulacional, carta2.densidadePopulacional));

    printf("PIB per Capita: Carta %d venceu (%d)\n",
           compararMaior(carta1.pibPerCapita, carta2.pibPerCapita) ? 1 : 2,
           compararMaior(carta1.pibPerCapita, carta2.pibPerCapita));

    printf("Super Poder: Carta %d venceu (%d)\n",
           compararMaior(carta1.superPoder, carta2.superPoder) ? 1 : 2,
           compararMaior(carta1.superPoder, carta2.superPoder));

    return 0;
}
