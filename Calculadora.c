#include <stdio.h>
#include <stdlib.h>
#include <math.h> 
//Protótipos das funções da calculadora 
double soma (double a,double b ); 
double subtracao(double a,double b);
double multiplicacao(double a,double b);
double divisao(double a,double b);
double raiz(double a);
double potencia(double base,double expoente);

int main(){
    int opcao;
    double a,b;
    for(;;){      //Loop que mantêm o menu em execução,até  o usuário escolher sair
        printf("Menu da Calculadora \n");   //Exibindo na tela o Menu Principal
        printf("opcao 1-Soma\n");
        printf("opcao 2-Subtracao\n");
        printf("opcao 3-Multiplicao\n");
        printf("opcao 4-Divisao\n");
        printf("opcao 5-Raiz Quadrada\n");
        printf("opcao 6-Potencia\n");
        printf("opcao 0-Sair\n");
        printf("Escolha uma opção : ");
         scanf("%d",&opcao);  //Fazendo a leitura da opção escolhida pelo usuário
         switch(opcao) {    //Realiza a operação conforme a opção que foi selecionada 
            case 1:
            printf("Digite o primeiro número: ");
            scanf("%lf",&a);
            printf("Escolha o segundo número: ");
            scanf("%lf",&b);
            printf("Resultado da Operação : %.2f\n ",soma(a,b));
            break;
           case 2:
         printf("Digite o primeiro número: ");
         scanf("%lf",&a);
         printf("Escreva o segundo número:");
         scanf("%lf",&b);
         printf("Resultado da operação: %.2f\n ",subtracao(a,b));
         break;
       
         case 3:
         printf("Escreva o seu primeiro número: ");
         scanf("%lf",&a);
         printf("Digite o segundo valor: ");
         scanf("%lf",&b);
         printf("Resultado: %.2f\n",multiplicacao(a,b));
         break;

         case 4:

         printf("Digite o seu primeiro número: ");
         scanf("%lf",&a);
         printf("Escolha o segundo número: ");
         scanf("%lf",&b);
           if(b==0){   //Teste de verificação da divisão por zero 
            printf("Erro: Não é possível de se dividir por zero \n");
           }
          else{
           printf("Resultado da operação: %.2lf\n",divisao(a,b));
           }
           break;

          
           case 5:
        printf("Digite o seu primeiro número: ");
         scanf("%lf",&a);
          if(a < 0){   //Testando se o número é negativo 
            printf("Erro: Não existe raíz quadrada real de números negativos \n ");
          }
        else{
            printf("Resultado final: %.2lf\n",raiz(a));
        }
        break;
        
           case 6:
        printf("Digite a sua base escolhida : ");
         scanf("%lf",&a);
        printf("Escolha o seu expoente : ");
         scanf("%lf",&b);
         printf("Resultado Final: %.2lf\n",potencia(a,b));
         break;
         

         case 0:
         printf("Encerrando o menu da Calculadora: \n");
         return 0;  //Fazendo o encerramento do programa 

         default:         //Em caso do usuário escolher alguma opção inválida/incorreta
         printf("Opcao digitada, invalida.Tente novamente. \n");
         break;
    }
        }
  return 0;
}

double soma(double a,double b){
    return a + b;
}
double subtracao(double a,double b){
    return a - b;
}
double multiplicacao(double a,double b){
    return a * b;
}
double divisao(double a,double b){
    return a / b ;
}
double raiz(double a){
    return sqrt(a);
}
double potencia(double base,double expoente){
    return pow(base,expoente);
}
//Implementação das Funções Principais da Calculadora

