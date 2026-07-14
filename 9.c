#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Sovuq");
        break;
    case 2:
        printf("Salqin");
        break;
    case 3:
        printf("Iliq");
        break; 
    case 4:
        printf("Issiq");
        break; 
    default:
    printf("Bunday harorat yo'q");
        break;
    }

   
}
