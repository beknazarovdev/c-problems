#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Creat");
        break;
    case 2:
        printf("Read");
        break;
    case 3:
        printf("Update");
        break; 
    case 4:
        printf("Delete");
        break; 
    case 5:
        printf("Exit");
        break;
    default:
    printf("Bunday belgi yo'q");
        break;
    }

   
}