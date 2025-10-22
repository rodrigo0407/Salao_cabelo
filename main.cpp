
//Rodrigo Antonio dos Santos Silva
//BSI - Polo Surubim

#include <stdio.h>
#include <stdlib.h>


int main(){
  
    char nomeCliente[100];
    int servco, maisservico;
    float valorTotal = 0.0;
    float preco_corte = 70.0, preco_escova = 50.0, preco_hidratacao = 80.0, preco_coloracao = 110.0;
    


    do
    { 
      system("cls");
      printf("Cabeleleira Leila - Entrada de Dados\n\n");
      printf("Nome Cliente: ");
      scanf("%s", nomeCliente);
      printf("Servicos disponivel: \n");
      printf("1 - Corte (R$ %.2f)\n", preco_corte);
      printf("2 - Escova (R$ %.2f)\n", preco_escova);
      printf("3 - Hidratacao (R$ %.2f)\n", preco_hidratacao);
      printf("4 - Coloracao (R$ %.2f)\n", preco_coloracao);
      printf("Informe o servico realizado ( 1 a 4): ");
      scanf("%d", &servco);

      switch (servco){
           case 1: valorTotal += preco_corte; break;
           case 2: valorTotal += preco_escova; break;
           case 3: valorTotal += preco_hidratacao; break;
           case 4: valorTotal += preco_coloracao; break;
      default: printf("Opcao invalida! Tente novamente.\n"); break;
      }

      printf("Foi realizado mais algum servico ? (1- sim/ 2- Nao): ");
      scanf("%d", &maisservico);
        
    } while (maisservico == 1);
    system("cls");

    printf("--------Cabeleleira Leila - Resultado--------\n");
    printf("Cliente: %s\n", nomeCliente);
    printf("Valor a ser pago: R$ %.2f\n", valorTotal);

    return 0;
}