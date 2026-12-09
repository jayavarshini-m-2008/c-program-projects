#include<stdio.h>
#include<math.h>
void main()
{
   float n1,n2,choise,sum,sub,square;
    float multiplication,division,t;
    printf("enter  number");
    scanf("%f",&n1);
     printf("enter  number");
    scanf("%f",&n2);
    printf("enter 1 for sum,2 for sub,3 for multiplication,4 for division,5 for square root:");
    scanf("%f",$choise);
    
    if(choise==1){
    sum=n1+n2;
    printf("sum%f:",sum);
    }
    
     else if(choise==2){
     sub=n1-n2;
     printf("sub%f:",sub);
     
    } 
    else if(choise==3){
     multiplication=n1*n2;
     printf("multiplication%f:",multiplication);
    }
     else if(choise==4){
     division=n1/n2;
     printf("division%f:",division);
     }
     else if(choise==5){
        
        square=sqrt(n1);
        printf("%d",square);
         
         
     }
     else{
     printf("invalid");
     }
}
     
