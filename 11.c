#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 90 ... 100:
        printf("A");
        break;
    case 80 ... 89:
        printf("B");
        break;
    case 70 ... 79:
        printf("C");
        break; 
    case 60 ... 69:
        printf("D");
        break; 
    case 0 ... 59:
        printf("F");
        break; 
    default:
    printf("Bunday transport yo'q");
        break;
    }

   
}
