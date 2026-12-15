#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    
    int size=sizeof(arr)/sizeof(arr[0]);
    int low=0,high=size-1;
    int find=3,flag=0;
    int mid,right,left;
while(low<=high){
    mid=(low+high)/2;
    if(arr[mid]==find){
     printf("the element is found at position  %d",mid+1);
     flag=1;
     break;
    }
    else if(arr[mid]<find){
         right=mid+1;
    }
    else{
         left=mid-1;
    }
}
if(flag==0){
    printf("element not found");
}
}