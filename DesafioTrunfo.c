#include <stdio.h>

int main() {
    // Declaração de variáveis para a Carta 1
    char estado1 [20];
    char codigo1 [7];
    char cidade1 [30];
    int populacao1;
    float area1;
    float PIB1;
    int pontos_turisticos1;
    float resultado1;
    float PIB_per_capito1;

    // Declaração de variáveis para a Carta 2
    char estado2 [20];
    char codigo2 [7];
    char cidade2 [30];
    int populacao2;
    float area2;
    float PIB2;
    int pontos_turisticos2;
    float resultado2;
    float PIB_per_capito2;

    // ENTRADA DE DADOS PARA A CARTA 1
    printf("Digite os dados da Carta 1:\n");

    printf("Digite o estado:\n");
    scanf("%s", estado1);
    printf("Digite o codigo da carta (ex: A1):\n");
    scanf("%s", &codigo1);
    printf("Digite o nome da cidade:\n");
    scanf("%s", cidade1);
    printf("Digite a populacao:\n");
    scanf("%d", &populacao1);
    printf("Digite a area (em km):\n");
    scanf("%f", &area1);
    printf("Digite o PIB (em R$):\n");
    scanf("%f", &PIB1);
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &pontos_turisticos1);

    // CALCULANDO DENSIDADE POPULACAO CARTA 1
    resultado1 = populacao1 / area1;

    // CALCULANDO PIB PER CAPITO CARTA 1
    PIB_per_capito1 = PIB1 / populacao1;



    // ENTRADA DE DADOS PARA A CARTA 2
    printf("Digite os dados da Carta 2:\n");
    printf("Digite o estado:\n");
    scanf("%s", &estado2);
    printf("Digite o codigo da carta (ex: A2):\n");
    scanf("%s", &codigo2);
    printf("Digite o nome da cidade:\n");
    scanf("%s", cidade2);
    printf("Digite a populacao:\n");
    scanf("%d", &populacao2);
    printf("Digite a area (em km):\n");
    scanf("%f", &area2);
    printf("Digite o PIB (em R$):\n");
    scanf("%f", &PIB2);
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &pontos_turisticos2);

    // CALCULANDO DENSIDADE POPULACAO CARTA 2
    resultado2 = populacao2 / area2;

    // CALCULANDO PIB PER CAPITO CARTA 2
    PIB_per_capito2 = PIB2 / populacao2;

    // Exibição da Carta 1
    printf("Carta 1:\n");
    printf("Nome do Estado: %s\n", estado1);
    printf("O código da carta é: %s\n", codigo1);
    printf("Nome da cidade: %s\n", cidade1);
    printf("Numero da populacao: %d\n", populacao1);
    printf("Area da cidade: %.2f km\n", area1);
    printf("PIB da cidade: R$ %.2f\n", PIB1);
    printf("Quantidade de pontos turisticos: %d\n", pontos_turisticos1);
    printf("A densidade populacional é: %.2f\n", resultado1);
    printf("O PIB percapito é: %.2f\n", PIB_per_capito1);

    // Exibição da Carta 2
    printf("Carta 2:\n");
    printf("Nome do Estado: %s\n", estado2);
    printf("O código da carta é: %s\n", codigo2);
    printf("Nome da cidade: %s\n", cidade2);
    printf("Numero da populacao: %d\n", populacao2);
    printf("Area da cidade: %.2f km\n", area2);
    printf("PIB da cidade: R$ %.2f\n", PIB2);
    printf("Quantidade de pontos turisticos: %d\n", pontos_turisticos2);
    printf("A densidade populacional é: %.2f\n", resultado2);
    printf("O PIB percapito é: %.2f\n", PIB_per_capito2);

    //COMPARAÇÃO ENTRE CARTAS
    if (PIB1 > PIB2) {
        printf ("Carta 1 venceu com o maior PIB de: %.2f\n", PIB1);
    } else {
        printf("Carta 2 venceu com o maior PIB de: %.2f\n", PIB2);

    }


    return 0;
}