#ifndef BINARY_H
#define BINARY_H
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

void convertBinary(const char *binary);
void convertDecimal(int decimal);
void count(int until);
void clear();
void wait(int miliseconds);

#endif