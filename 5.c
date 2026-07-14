#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("Red");
        break;
    case 2:
        printf("Green");
        break;
    case 3:
        printf("Blue");
        break; 
    
    default:
    printf("Bunday rang yo'q");
        break;
    }

   
}
