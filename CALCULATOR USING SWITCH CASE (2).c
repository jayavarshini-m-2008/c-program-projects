 
#include<stdio.h>
void main() {
    int res=0, a=10,b=20;
    char choice;
    printf("press + for Addition \n");
    printf("press - for Difference \n" );
    printf("press * for Product \n");
    printf("press / for Division\n");
    printf("enter choice:");
    scanf("%c",&choice);
    switch(choice){
      case '+':
      res=a+b;
      printf("Sum is %d",res);
      break;
      case '-':
      res=a-b;
      printf("Difference is %d",res);
      break;
      case '*':
      res=a*b;
      printf("Product is %d",res);
      break;
      case '/':
      res=a/b;
      printf("Division is %d",res);
      break;
      default:
      printf("invalid choice");
    }
}