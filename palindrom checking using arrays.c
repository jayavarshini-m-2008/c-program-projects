#include<stdio.h>
int main() {
    int arr[]={1,2,3,2,1};
    int flag=0;
int size=sizeof(arr)/sizeof(arr[1]);
for(int i=0,j=size-1;i<size;i++,j--){
    if(arr[i]!=size-1){
        flag++;
        break;
    }
    }
    if(flag){
       printf("yes");
   }
   else{
       printf("no");
   }
}
