#include <stdio.h>
#include <stdlib.h>

int main()
{ char op;
   double n1;
   double n2;
   double result;

   printf("Enter an operator (+ - * /):\n ");
   scanf("%c", &op);


   printf("Enter number 1: ");
   scanf("%lf", &n1);


   printf("Enter number 2: ");
   scanf("%lf", &n2);


   switch(op){
      case '+':
         result = n1 + n2;
         printf("\nresult: %.2lf", result);break;


      case '-':
         result = n1 - n2;
         printf("\nresult: %.2lf", result);break;



      case '*':
         result = n1 * n2;
         printf("\nresult: %.2lf", result);break;







      case '/':
         result = n1 / n2;
         printf("\nresult: %.2lf", result);break;





      default:
         printf("%c is not valid please try again with the correct operators (+ - * /)",op);




   }
    return 0;
}
