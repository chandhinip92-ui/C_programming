#include<stdio.h>
#include<string.h>
int main()
{
    int age;
    char s[10];
    printf("Enter the Age:");
    scanf("%d",&age);
    printf("Enter the Nationality:");
    scanf("%s",&s);
    if((age>=18)&&("s"=="INDIAN")){
        printf("Eligible");

    }
    else{
        printf("Not ELigible");
    }
}