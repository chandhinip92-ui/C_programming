#include<stdio.h>
int main(){
    int n;
    printf("Enter the Number:");
    scanf("%d",&n);
    if(n%2==0){
        printf("%d is an even.",n);
    }
    else{
         printf("%d is an odd.",n);
    }
}