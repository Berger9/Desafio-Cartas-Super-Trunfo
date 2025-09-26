#include <stdio.h>

int main () {
  // Carta 1
    char estado1[] = "Paraná";
    char codigo1[] = "A01";
    char nomeCidade1[] = "Curitiba";
    unsigned int populacao1 = 1830795;
    float area1 = 432.0f; // km²
    float pib1 = 98.0f;   // bilhões de reais
    int numeroPontosTuristicos1 = 26;
    float densidadepopulacional1 = populacao1/ area1;
    float pibpercapita1 = (pib1 * 1e9) / populacao1;
    float inversoDensidade1 = 1.0f / densidadepopulacional1;
    float superPoder1 = populacao1 + area1 + pib1 + numeroPontosTuristicos1 + pibpercapita1 + inversoDensidade1;

    // Carta 2
    char estado2[] = "Tocantins";
    char codigo2[] = "B01";
    char nomeCidade2[] = "Palmas";
    unsigned int populacao2 = 302692;
    float area2 = 2.219f; // km²
    float pib2 = 32.977f;   // bilhões de reais
    int numeroPontosTuristicos2 = 15;
    float densidadepopulacional2 = populacao2 / area2;
    float pibpercapita2 = ( pib2* 1e9) / populacao2;
    float inversoDensidade2 = 1.0f / densidadepopulacional2;
    float superPoder2 = populacao2 + area2 + pib2 + numeroPontosTuristicos2 + pibpercapita2 + inversoDensidade2;


    // Comparações (1 = Carta 1 vence, 0 = Carta 2 vence)
    int vencedorPopulacao = populacao1 > populacao2;
    int vencedorArea = area1 > area2;
    int vencedorPIB = pib1 > pib2;
    int vencedorPontosTuristicos = numeroPontosTuristicos1 > numeroPontosTuristicos2;
    int vencedorPIBPerCapita = pibpercapita1 > pibpercapita2;
    int vencedorDensidade = densidadepopulacional1 < densidadepopulacional2; // menor vence
    int vencedorSuperPoder = superPoder1 > superPoder2;


    // Impressão Carta 1
    printf("Carta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %u\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", numeroPontosTuristicos1);
    printf("Densidade Populacional: %.2f Hab/KM²\n", densidadepopulacional1);
    printf("PIB per Capita: %.2f Reais\n", pibpercapita1);
    printf("Super Poder: %.2f\n\n", superPoder1);


    // Impressão Carta 2
    printf("Carta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %u\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", numeroPontosTuristicos2);
    printf("Densidade Populacional: %.2f Hab/KM²\n", densidadepopulacional2);
    printf("PIB per Capita: %.2f Reais\n", pibpercapita2);
    printf("Super Poder: %.2f\n\n", superPoder2);

    printf("\n===== Comparação das Cartas =====\n");
    printf("População: Carta 1 venceu %d\n", vencedorPopulacao);
    printf("Área: Carta 1 venceu %d\n", vencedorArea);
    printf("PIB: Carta 1 venceu %d\n", vencedorPIB);
    printf("Pontos Turísticos: Carta 1 venceu %d\n", vencedorPontosTuristicos);
    printf("PIB per Capita: Carta 1 venceu %d\n", vencedorPIBPerCapita);
    printf("Densidade Populacional (MENOR vence): Carta 1 venceu %d\n", vencedorDensidade);
    printf("Super Poder: Carta 1 venceu %d\n", vencedorSuperPoder);


    return 0;


}