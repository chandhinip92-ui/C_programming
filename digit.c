#include<stdio.h>
int main(){
    int n;
    printf("Enter the Number:");
    scanf("%d",&n);
    if((n<=9) &&(n>=-9)|| (n==0)){
        printf("It is single digit.");
    }
    else{
        printf("It is multiple digit");
    }
}