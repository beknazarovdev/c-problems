#include "stdio.h"
#include "stdlib.h"

int main()
{
    system("cls");
    int kun,oy;
    
    scanf("%d.%d", &kun, &oy);

    switch (oy)
    {
    case 1:
         
        switch (kun)
        {
        case 1 ... 19:
            printf("Echki");
            break;
        case 20 ... 31:
            printf("Qovg'a");
        }
            break;
    
    case 2:
            switch (kun)
        {
        case 1 ... 18:
            printf("Qovg'a");
            break;
        case 19 ... 28:
            printf("Baliq");
        }
            break;
        
    case 3:
            switch (kun)
        {
        case 1 ... 20:
            printf("Baliq");
            break;
        case 21 ... 31:
            printf("Qo'y");
        }
            break;

    case 4:
            switch (kun)
        {
        case 1 ... 19:
            printf("Qo'y");
            break;
        case 20 ... 30:
            printf("Buzoq");
        }
            break;

    case 5:
            switch (kun)
        {
        case 1 ... 20:
            printf("Buzoq");
            break;
        case 21 ... 31:
            printf("Egizaklar");
        }
            break;

    case 6:
            switch (kun)
        {
        case 1 ... 21:
            printf("Egizaklar");
            break;
        case 22 ... 30:
            printf("Qisqichbaqa");
        }
            break;

    case 7:
            switch (kun)
        {
        case 1 ... 22:
            printf("Qisqichabqa");
            break;
        case 23 ... 31:
            printf("Arslon");
        }
            break;

    case 8:
            switch (kun)
        {
        case 1 ... 22:
            printf("Arslon");
            break;
        case 23 ... 31:
            printf("Parizod");
        }
            break; 
            
    case 9:
            switch (kun)
        {
        case 1 ... 22:
            printf("Parizod");
            break;
        case 23 ... 30:
            printf("Tarozi");
        }
            break;  
            
    case 10:
            switch (kun)
        {
        case 1 ... 22:
            printf("Tarozi");
            break;
        case 23 ... 31:
            printf("Chayon");
        }
            break;        
        
    case 11:
            switch (kun)
        {
        case 1 ... 22:
            printf("Chayon");
            break;
        case 23 ... 30:
            printf("O'qotar");
        }
            break;
            
    case 12:
            switch (kun)
        {
        case 1 ... 21:
            printf("O'qotar");
            break;
        case 22 ... 31:
            printf("O'q otar");
        }
            break;      
        
        default:
        printf("Bunday burj yo'q");
    }
}