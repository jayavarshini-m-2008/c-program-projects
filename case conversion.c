#include<stdio.h>
void main(){
   char character,res;
   printf("enter character:");
   scanf(" %c",&character);
   int a=(int)character;
   printf("The ascii value of the given character is %d\n",a);
   if(a>=65&&a<=90){
       res=a+32;
       char b=(char)res;
       printf("%c\n",b);
       return;
   }
   else if(a>=97&&a<=122){
       res=a-32;
       char b=(char)res;
       printf("%c",b);
       return;
   }
   else{
       printf("invalid");
       return;
   }
}