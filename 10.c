#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Pul yechish");
        break;
    case 2:
        printf("Pul qo'shish");
        break;
    case 3:
        printf("Balansni ko'rish");
        break; 

    default:
    printf("Bunday operatsiya yo'q");
        break;
    }

   
}
