#include<stdio.h>
int main(){
    int p,n,r;
    float SI;
    printf("Enter the Principle Amount:");
    scanf("%d",&p);
    printf("Enter the Number of terms:");
    scanf("%d",&n);
    printf("Enter the Rate of Interest:");
    scanf("%d",&r);
     SI=(p*n*r)/100;
    printf("Simple Interest is %f",SI);

}