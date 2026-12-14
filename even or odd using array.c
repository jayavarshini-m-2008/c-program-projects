#include<stdio.h>
int main(){
int num[]={18,9,25,8};
int even=0,odd=0;
int size=sizeof(num)/sizeof(num[0]);
for(int i=0;i<size;i++){
    printf("%d ",num[i]);
    if(num[i]%2==0){
        even=even+1;
    }
    else
    odd=odd+1;
    
}
if(odd==even){
    printf("balanced");
}
else{
    printf("un balanced");
}

}