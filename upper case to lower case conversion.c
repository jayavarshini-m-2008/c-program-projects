#include<stdio.h>
void main(){
    int upper,sum=0;
    char ch='A';
    upper=(int)ch;
    printf("upper case is A \n");
    printf("upper case value is %d\n",upper);
    sum=upper+32;
    printf("lower case value is %d\n",sum);
    char lower= (char)sum;
    printf("lower case is%c\n",lower);
}