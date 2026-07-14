#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int pul;
    char valyuta;
    scanf("%d %c", &pul, &valyuta);

    switch (valyuta)
    {
    case '$':
        printf("%d",pul*12000);
        break;
    case 'r':
        printf("%d",pul*130);
        break;
    case 'f':
        printf("%d",pul*15000);
        break; 
    case 't':
        printf("%d",pul*25);
        break; 
    
    default:
    printf("Bunday harf yo'q");
        break;
    }

   
}