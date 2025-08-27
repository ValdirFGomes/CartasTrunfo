#include <stdio.h>

int main() {
    // Nível Mestre: População agora é unsigned long int
    unsigned long int populacao1, populacao2;
    float area1, area2;
    float pib1, pib2;
    int pontos1, pontos2;

    // Entrada - Carta 1
    printf("📝 Cadastro da Carta 1\n");
    printf("População: ");
    scanf("%lu", &populacao1);

    printf("Área (km²): ");
    scanf("%f", &area1);

    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);

    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos1);

    // Entrada - Carta 2
    printf("\n📝 Cadastro da Carta 2\n");
    printf("População: ");
    scanf("%lu", &populacao2);

    printf("Área (km²): ");
    scanf("%f", &area2);

    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);

    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos2);

    // Nível Aventureiro - Cálculo dos novos atributos
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;

    float pib_per_capita1 = pib1 / populacao1;
    float pib_per_capita2 = pib2 / populacao2;

    // Saída - Exibição dos dados
    printf("\n📋 CARTA 1:\n");
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões\n", pib1);
    printf("Pontos Turísticos: %d\n", pontos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.8f\n", pib_per_capita1);

    printf("\n📋 CARTA 2:\n");
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões\n", pib2);
    printf("Pontos Turísticos: %d\n", pontos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.8f\n", pib_per_capita2);

    // Nível Mestre - Comparação dos atributos (sem if/else ou laços)
    int resultado_populacao = (populacao1 > populacao2);              // 1 se carta1 vence
    int resultado_area = (area1 > area2);
    int resultado_pib = (pib1 > pib2);
    int resultado_pontos = (pontos1 > pontos2);
    int resultado_densidade = (densidade1 < densidade2);              // MENOR vence
    int resultado_pib_per_capita = (pib_per_capita1 > pib_per_capita2);

    // Super Poder: soma de todos os atributos (densidade invertida)
    float super1 = populacao1 + area1 + pib1 + pontos1 + pib_per_capita1 + (1.0f / densidade1);
    float super2 = populacao2 + area2 + pib2 + pontos2 + pib_per_capita2 + (1.0f / densidade2);
    int resultado_super_poder = (super1 > super2);

    // Exibição dos Resultados da Comparação
    printf("\n🔍 COMPARAÇÃO DAS CARTAS\n");
    printf("População: Carta %d vence\n", resultado_populacao == 1 ? 1 : 2);
    printf("Área: Carta %d vence\n", resultado_area == 1 ? 1 : 2);
    printf("PIB: Carta %d vence\n", resultado_pib == 1 ? 1 : 2);
    printf("Pontos Turísticos: Carta %d vence\n", resultado_pontos == 1 ? 1 : 2);
    printf("Densidade Populacional: Carta %d vence\n", resultado_densidade == 1 ? 1 : 2);
    printf("PIB per Capita: Carta %d vence\n", resultado_pib_per_capita == 1 ? 1 : 2);
    printf("Super Poder: Carta %d vence\n", resultado_super_poder == 1 ? 1 : 2);

    return 0;
}