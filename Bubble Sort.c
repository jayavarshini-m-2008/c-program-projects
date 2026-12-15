#include<stdio.h>
int main() {
    int arr[]={5,4,3,2,1};
  int l=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
        for(int j=i+1;j<l;j++){
            if(arr[i]>arr[j]){
 int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        printf("%d ",arr[i]);
    }
}