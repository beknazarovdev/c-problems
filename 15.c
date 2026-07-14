#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1 ... 2:
        printf("Past daaja");
        break;
    case 3 ... 4:
        printf("O'rta daraja");
        break;
    case 5:
        printf("Yuqori daraja");
        break; 
    case 6:
        printf("Maxsus daraja");
        break; 
    default:
    printf("Bunday holat yo'q");
        break;
    }

   
}
