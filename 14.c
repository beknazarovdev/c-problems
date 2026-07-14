#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a,b;
    char amal;
    scanf("%d %c %d" ,&a,&amal,&b);

    switch(amal)
    {
        case '+':
            printf("%d + %d = %d",a,b,a+b);
            break;
        case '-':
            printf("%d - %d = %d",a,b,a-b);
            break;
        case '/':
            printf("%d / %d = %f",a,b,(float)a/b);
            break;
        case '*':
            printf("%d * %d = %d",a,b,a*b);
            break;

    default:
        printf("Bunday amal yo'q");
    }
}