#include<stdio.h>
#include<string.h>
int main(){

    char name[50]="varshini";
    int len=strlen(name);
        char name2[len];
    for(int i=len-1,j=0;i>=0;i--,j++){
      name2[j]=name[i];
    }
    name2[len]='\0';
   printf("%s",name2);
}