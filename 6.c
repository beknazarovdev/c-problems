#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 5:
        printf("A'lo");
        break;
    case 4:
        printf("Yaxshi");
        break;
    case 3:
        printf("O'rtacha");
        break; 
    case 2:
        printf("Yomon");
        break; 
    case 1:
        printf("Juda yomon");
        break; 
    
    default:
    printf("Bunday baho yo'q");
        break;
    }

   
}