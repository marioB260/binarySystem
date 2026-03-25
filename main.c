#include "binary.h"
#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif


void title(){
    printf(" ____  _                           _____           _                 \n");
    printf("|  _ \\(_)                         / ____|         | |                \n");
    printf("| |_) |_ _ __   __ _ _ __ _   _  | (___  _   _ ___| |_ ___ _ __ ___  \n");
    printf("|  _ <| | '_ \\ / _` | '__| | | |  \\___ \\| | | / __| __/ _ \\ '_ ` _ \\ \n");
    printf("| |_) | | | | | (_| | |  | |_| |  ____) | |_| \\__ \\ ||  __/ | | | | |\n");
    printf("|____/|_|_| |_|\\__,_|_|   \\__, | |_____/ \\__, |___/\\__\\___|_| |_| |_|\n");
    printf("                           __/ |          __/ |                      \n");
    printf("                          |___/          |___/                       \n");
    printf("\n");
}

void menu(){
    printf("[0] - Exit\n");
    printf("[1] - Binary Counter\n");
    printf("[2] - Binary to Decimal converter\n");
    printf("[3] - Decimal to Binary converter\n");
    printf("\n");
}


int main(){

    clear();
    title();

    wait(1000);

    while(1){
        int option;
        menu();
        printf("Select your service ~$ ");
        scanf(" %d", &option);

        if(option==0){
            clear();
            break;
        }

        else if(option==1){
            clear();
            int until;
            printf("Count until: ");
            scanf(" %d", &until);

            if(until < 0){
                printf("Please enter a positive number.\n");
                printf("\nPress enter to continue...");
                getchar();
                getchar();
                clear();
                continue;
            }

            count(until);
            clear();
        }

        else if(option==2){
            clear();
            char binary[100];
            printf("Enter binary: ");
            scanf(" %99s", binary);
            convertBinary(binary);
            clear();
        }

        else if(option==3){
            clear();
            int decimal;
            printf("Enter a decimal: ");
            scanf("%d", &decimal);

            if(decimal < 0){
                printf("Please enter a positive number.\n");
                printf("\nPress enter to continue...");
                getchar();
                getchar();
                clear();
                continue;
            }

            convertDecimal(decimal);
        }

        else{
            clear();
            printf("Invalid option.\n");
            printf("\nPress ENTER to continue...");
            getchar();
            getchar();
            clear();
        }

        clear();

    }

}
