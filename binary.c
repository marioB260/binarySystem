#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "binary.h"
#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

void clear(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}


void wait(int miliseconds){
    #ifdef _WIN32
        Sleep(miliseconds);
    #else
        usleep(miliseconds * 1000);
    #endif
}


int bit_generator(int n){
    int pow = 0;
    while(1){
        if(1 << pow <= n){
            pow++;
            continue;
        }
        if(1 << pow > n){
            break;
        }
    }
    return pow;
}


void convertBinary(const char *binary){

    if(strlen(binary) == 0){
        printf("Decimal: 0\n");
        printf("\nPress ENTER to continue...");
        getchar();
        getchar();
        return;
    }

    int number = 0;
    int power = 0;

    int bits = strlen(binary) - 1;
    for(int i = bits; i > -1; i--){
        if(binary[i] == '1'){
            int res;
            res = 1 << power;
            power++;
            number += res;
        }

        else if(binary[i] == '0'){
            power++;
        }

        else{
            printf("Invalid binary number.\n");
            printf("\nPress ENTER to continue...");
            getchar();
            getchar();
            return;
        }
    }

    printf("Decimal: %d\n", number);
    printf("\nPress ENTER to continue...");
    getchar();
    getchar();
    
}


void convertDecimal(int decimal){

    if(decimal == 0){
        printf("Binary: 0\n");
        printf("\nPress ENTER to continue...");
        getchar();
        getchar();
        return;
    }

    int bits = bit_generator(decimal);

    int chart[bits];
    int power = 0;

    for(int i = bits - 1; i > -1; i--){
        chart[i] = 1 << power;
        power++;
    }

    char binary[bits + 1];
    for(int i = 0; i < bits; i++){
        binary[i] = '0';
    }
    binary[bits] = '\0';
    
    int n = 0;
    for(int i = 0; i < bits; i++){
        n += chart[i];
        if(n <= decimal){
            binary[i] = '1';
        }
        else{
            n -= chart[i];
            binary[i] = '0';
        }
    }
    binary[bits] = '\0';

    printf("Binary: %s\n", binary);

    printf("\nPress ENTER to continue...");
    getchar();
    getchar();

}


void count(int until){

    if(until == 0){
        printf("Nothing to count.\n");
        printf("\nPress ENTER to continue...");
        getchar();
        getchar();
        return;
    }

    printf("Would you like a cooldown ? (y/n): ");
    char cooldown;
    scanf(" %c", &cooldown);

    // Getting the number of bits needed

    int bits = bit_generator(until);
    
    // Binary chart is being generated below

    int chart[bits];
    int power = 0;
    for(int i = bits - 1; i > -1; i--){
        chart[i] = 1 << power;
        power++;
    }

    // The counting starts here

    for(int i = 0; i < until; i++){

        int counter = i + 1;
        char binary[bits + 1];
        int h = 0;

        for(int b = 0; b < bits; b++){
            h += chart[b];

            if(h > counter){
                binary[b] = '0';
                h -= chart[b];
                continue;
            }

            if(h <= counter){
                binary[b] = '1';
                continue;
            }
        }

        binary[bits] = '\0';
        printf("[%d] - %s\n", counter, binary);

        if(cooldown=='y'){
            wait(1000);
        }

    }

    printf("\nCounted until %d successfully !\n\n", until);

    printf("Press ENTER to continue...");
    getchar();
    getchar();

}