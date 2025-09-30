#include <stdio.h>
#include <stdio.h>
int main()
{
       // VARIAVEIS CARTA UM
       char estado_carta_um, codigo_carta_um[4], nome_carta_um[100];
       int pontos_turisticos_carta_um;
       unsigned long int populacao_carta_um;
       float area_carta_um, pib_carta_um, densidade_carta_um, per_capita_carta_um;

       // VARIAVEIS CARTA DOIS
       char estado_carta_dois, codigo_carta_dois[4], nome_carta_dois[100];
       int pontos_turisticos_carta_dois;
       unsigned long int populacao_carta_dois;
       float area_carta_dois, pib_carta_dois, densidade_carta_dois, per_capita_carta_dois;

       // VARIAVEIS DO SUPER PODER E DE COMPARAÇÃO DAS CARTAS.
       float super_poder_carta_um, super_poder_carta_dois;

       // VARIAVEIS DE RESULTADO.
       int resultado_populacao, resultado_area, resultado_pib, resultado_pontos_turisticos, resultado_densidade_populacional, resultado_per_capita, resultado_super_poder;

       // Entrada de dados da carta um;
       printf("DADOS DA CARTA UM \n");
       printf("DIGITE UMA LETRA DE A ATÉ H REPRESENTANDO UM DOS 8 ESTADO: \n");
       scanf(" %c", &estado_carta_um); // espaço antes do %c por conta do buffer( obs: pesquisar mais sobre o buffer )

       printf("DIGITE A LETRA ACIMA E UM NUMERO ENTRE 01 e 04 (EX:A01,B01) \n");
       scanf("%s", codigo_carta_um);

       printf("DIGITE O NOME DA CIDADE (caso seja composto digite sem o espaço): \n");
       scanf("%s", nome_carta_um);

       printf("NUMERO DA POPULAÇÃO: \n");
       scanf("%lu", &populacao_carta_um);

       printf("TAMANHO DA AREA: \n");
       scanf("%f", &area_carta_um);

       printf("NUMERO DO PIB: \n");
       scanf("%f", &pib_carta_um);

       printf("NUMERO DE PONTOS TURISTICOS: \n");
       scanf("%i", &pontos_turisticos_carta_um);

       // Entrada de dados da carta dois;
       printf("DADOS DA CARTA DOIS\n");
       printf("DIGITE UMA LETRA DE A ATÉ H REPRESENTANDO UM DOS 8 ESTADO: \n");
       scanf(" %c", &estado_carta_dois); // espaço antes do %c por conta do buffer( obs: pesquisar mais sobre o buffer )

       printf("DIGITE A LETRA ACIMA E UM NUMERO ENTRE 01 e 04 (EX:A01,B01) \n");
       scanf("%s", codigo_carta_dois);

       printf("DIGITE O NOME DA CIDADE (caso seja composto digite sem o espaço): \n");
       scanf("%s", nome_carta_dois);

       printf("NUMERO DA POPULAÇÃO: \n");
       scanf("%lu", &populacao_carta_dois);

       printf("TAMANHO DA AREA: \n");
       scanf("%f", &area_carta_dois);

       printf("NUMERO DO PIB: \n");
       scanf("%f", &pib_carta_dois);

       printf("NUMERO DE PONTOS TURISTICOS: \n");
       scanf("%i", &pontos_turisticos_carta_dois);

       // Aqui é feito o calculo da DENSIDADE POPULACIONAL e do PIB PER CAPTA de ambas as cartas.
       densidade_carta_um = (float)populacao_carta_um / area_carta_um;
       per_capita_carta_um = (float)pib_carta_um / populacao_carta_um;
       densidade_carta_dois = (float)populacao_carta_dois / area_carta_dois;
       per_capita_carta_dois = (float)pib_carta_dois / populacao_carta_dois;

       // Aqui vamos calcular o SUPER PODER de ambas as cartas.
       super_poder_carta_um = (float)populacao_carta_um + area_carta_um + pib_carta_um + pontos_turisticos_carta_um + pontos_turisticos_carta_um + (1 / densidade_carta_um);
       super_poder_carta_dois = (float)populacao_carta_dois + area_carta_dois + pib_carta_dois + pontos_turisticos_carta_dois + pontos_turisticos_carta_dois + (1 / densidade_carta_dois);

       // COMPARANDO AS CARTAS
       resultado_populacao = populacao_carta_um > populacao_carta_dois;
       resultado_area = area_carta_um > area_carta_dois;
       resultado_pib = pib_carta_um > pib_carta_dois;
       resultado_pontos_turisticos = pontos_turisticos_carta_um > pontos_turisticos_carta_dois;
       resultado_densidade_populacional = densidade_carta_um < densidade_carta_dois;
       resultado_per_capita = per_capita_carta_um > per_capita_carta_dois;
       resultado_super_poder = super_poder_carta_um > super_poder_carta_dois;

       // SAIDA DOS DADOS DE AMBAS AS CARTAS
       printf("\n====================================\n");
       printf("      CARTAS CADASTRADAS\n");
       printf("====================================\n");

       printf("\n--- Informacoes da Carta 01 ---\n"
              "Estado: %c\n"
              "Codigo: %s\n"
              "Nome da cidade: %s\n"
              "Populacao: %lu\n"
              "Area: %.2f km2\n"
              "PIB: %.2f bilhoes\n"
              "Pontos turisticos: %d\n"
              "Densidade Populacional: %.2f hab/km²\n"
              "PIB per Capita: %.2f reais\n",
              estado_carta_um,
              codigo_carta_um,
              nome_carta_um,
              populacao_carta_um,
              area_carta_um,
              pib_carta_um,
              pontos_turisticos_carta_um,
              densidade_carta_um,
              per_capita_carta_um);

       printf("\n--- Informacoes da Carta 02 ---\n"
              "Estado: %c\n"
              "Codigo: %s\n"
              "Nome da cidade: %s\n"
              "Populacao: %lu\n"
              "Area: %.2f km2\n"
              "PIB: %.2f bilhoes\n"
              "Pontos turisticos: %d\n"
              "Densidade Populacional: %.2f hab/km²\n"
              "PIB per Capita: %.2f reais\n",
              estado_carta_dois,
              codigo_carta_dois,
              nome_carta_dois,
              populacao_carta_dois,
              area_carta_dois,
              pib_carta_dois,
              pontos_turisticos_carta_dois,
              densidade_carta_dois,
              per_capita_carta_dois);

       // SAIDA DO RESULTADO DO DUELO ENTRE AS CARTAS.
       printf("\n--- COMPARANDO AS CARTAS --- \n");
       printf("\n--- CASO O RESULTADO SEJA 1 A CARTA '1' GANHA CASO SEJA '0' A CARTA 2 GANHA --- \n");
       printf("POPULAÇÃO: %d\n"
              "AREA: %d\n"
              "PIB: %d\n"
              "PONTOS TURISTICOS: %d\n"
              "DENSIDADE POPULACIONAL: %d\n"
              "PIB PER CAPITA: %d\n"
              "SUPER PODER: %d\n",
              resultado_populacao,
              resultado_area,
              resultado_pib,
              resultado_pontos_turisticos,
              resultado_densidade_populacional,
              resultado_per_capita,
              resultado_super_poder);
       return 0;
}
