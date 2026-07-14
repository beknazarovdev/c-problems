#include "stdio.h"
#include "stdlib.h"

int main(){
    system("cls");
    int a;
    scanf("%d" ,&a);

    switch(a)
    {
        case 1:
            printf("Yanvar");
        break;

        case 2:
            printf("Fevral");
        break;

        case 3:
            printf("Mart");
        break;

        case 4:
            printf("Aprel");
        break;

        case 5:
            printf("May");
        break;

        case 6:
            printf("Iyun");
        break;

        case 7:
            printf("Iyul");
        break;

        case 8:
            printf("Avgust");
        break;

        case 9:
            printf("Sentyabr");
        break;

        case 10:
            printf("Oktyabr");
        break;

        case 11:
            printf("Noyabr");
        break;

        case 12:
            printf("Dekabr");
        break;

        default:
        printf("Bunday oy mavjud emas");
    }
}

