#include <stdio.h>

int main() {
     char Aestado[50];
     char Acodigo[50] = "A01";
     char AnomeCidade[50];
     int Apopulacao;
     float Aarea;
     float Apib;
     int AqtdPontoTuristico;

     char Bestado[50];
     char Bcodigo[50] = "B01";
     char BnomeCidade[50];
     int Bpopulacao;
     float Barea;
     float Bpib;
     int BqtdPontoTuristico;

     // -------------- Inserir dados carta 1 -----------------------
    printf("Insira o estado da carta %s\n", Acodigo);
      scanf (" %s", &Aestado); // na variavel do scanf predica semrpe colocar um & antes

     printf("Insira o Nome da Cidade do estado escolhido %s\n", Aestado);
      scanf (" %s", &AnomeCidade);

     printf("Insira a quantidade da população da cidade %s\n", AnomeCidade);
      scanf (" %d", &Apopulacao);

     printf("Insira a area da cidade %s\n", AnomeCidade);
      scanf (" %f", &Aarea);

     printf("Insira o PIB da cidade %s\n", AnomeCidade);
      scanf (" %f", &Apib);

     printf("Insira A quantidade de pontos turisticos da cidade %s\n", AnomeCidade);
      scanf (" %d", &AqtdPontoTuristico);
     printf("\n");
    printf("_____________\n");
    printf("Proxima carta \n ");

     // -------------- Inserir dados carta 2 -----------------------

     printf("Insira o estado da carta %s\n", Bcodigo);
      scanf (" %s", &Bestado); // na variavel do scanf predica semrpe colocar um & antes

     printf("Insira o Nome da Cidade do estado escolhido %s\n", Bestado);
      scanf (" %s", &BnomeCidade);

     printf("Insira a quantidade da população da cidade %s\n", BnomeCidade);
      scanf (" %d", &Bpopulacao);

     printf("Insira a area da cidade %s\n", BnomeCidade);
      scanf (" %f", &Barea);

     printf("Insira o PIB da cidade %s\n", BnomeCidade);
      scanf (" %f", &Bpib);

     printf("Insira A quantidade de pontos turisticos da cidade %s\n", BnomeCidade);
      scanf (" %d", &BqtdPontoTuristico);
    printf("\n");
    printf("_____________________\n");

     // -------------- Mostra o valor das casras 1 e 2 -----------------------

        printf("\n");
     printf("A carta de numero %s foi formada pela cidade de %s - %s \n", Acodigo, AnomeCidade, Aestado);
     printf("Atributos da Carta %s \n", Acodigo);
     printf("--------------------- \n");
     printf("População: %d \n", Apopulacao);
     printf("Area: %f \n", Aarea);
     printf("PIB: %f \n", Apib);
     printf("Ponto Turistico: %d \n", AqtdPontoTuristico);

        printf("\n");
     printf("A carta de numero %s foi formada pela cidade de %s - %s \n", Bcodigo, BnomeCidade, Bestado);
     printf("Atributos da Carta %s \n", Bcodigo);
     printf("--------------------- \n");
     printf("População: %d \n", Bpopulacao);
     printf("Area: %f \n", Barea);
     printf("PIB: %f \n", Bpib);
     printf("Ponto Turistico: %d \n", BqtdPontoTuristico);

     return 0;



 /*

    printf("%formato1 %formato2 %formato3", variavel1, variavel2, variavel3)

    %d: imprime um inteiro no formato DECIMAL = int
    %i: equivalente a %d
    %f: imprime um numero de ponto flutuante no formato padrao = Float
    %e: imprime um numero de ponto flutuante na notação científica
    %c: imprime um unico caracter
    %s: imprime uma cadeia de caracter
    
    */


}