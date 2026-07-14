#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Avtomobil");
        break;
    case 2:
        printf("Poyezd");
        break;
    case 3:
        printf("Samalyot");
        break; 
    case 4:
        printf("Kema");
        break; 
    default:
    printf("Bunday transport yo'q");
        break;
    }

   
}
