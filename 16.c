#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    
    scanf("%d", &a);

    switch (a)
    {
    case 2:
        printf("28 yoki 29 kun");
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        printf("30 kun");
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        printf("31 kun");
        break; 
 
    printf("Bunday oy yo'q");
        break;
    }

   
}