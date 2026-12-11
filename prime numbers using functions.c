
#include<stdio.h>
#include<stdbool.h>
bool prime(int n){
    for(int i=2;i<n;i++){
        return n%i!=0;
    }
}
int main() {
    int n=7;
    printf("%d",prime(n));
    }
