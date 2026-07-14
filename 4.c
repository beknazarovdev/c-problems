#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    char harf;
    
    scanf("%c", &harf);

    switch (harf)
    {
    case 'a' ... 'z':
        printf("Kichik harf");
        break;
    case 'A' ... 'Z':
        printf("Katta harf");
        break;
    case '0' ... '9':
        printf("Raqam");
        break; 
    
    default:
    printf("Bunday harf yo'q");
        break;
    }

   
}

