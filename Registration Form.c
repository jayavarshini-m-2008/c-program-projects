#include<stdio.h>
int main(){
    int n;
    printf("enter the students count:");
    scanf("%d",&n);
    int arr[n];
    printf("enter roll num:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
        int target,flag=0;
        printf("enter the roll num to search:");
        scanf("%d",&target);
        for(int i=0;i<n;i++){
        if(target==arr[i]){
          flag=1;
          break;
        }}
       if(flag==1){
           printf("already registered");
           
       }else{
         
            printf(" not registered \n press 1 to register \n press 2 to exit");
        
       }
}
