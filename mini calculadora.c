#include <stdio.h>
#include <string.h>

int main() {
   //mini-calculadora 
   int i;
   int num;
   int opcao;
   do{
   
   printf("calculadora\n");
   printf("1 para a tabuada:\n");
   printf ("0 para encerrar:\n");
   
   scanf("%d", &opcao);
   
   switch(opcao){

   case 1:
   printf("Digite o numero que deseja multiplicar : ");
   
            scanf("%d", &num);
            i = 0;
            while(i <= 10) {
                printf("%d * %d = %d\n", num, i, num * i);
                i++;
            }
            
            break;
   default:
            printf("Opcao invalida!\n");
            break;
}
}while(num!=0);
    return 0;
}
