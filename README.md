# binarySystem

## Description

A small CLI tool made in C that converts decimal numbers to binary and vice versa.

## Features

 - Binary to Decimal conversion
 - Decimal to Binary conversion
 - Counting in Binary

## How to use

Navigate through the main menu by entering 0, 1, 2, or 3 and pressing Enter.

## Example

```bash
Input: 7
Output: 111
```

## Purpose

This small program was made to practice algorithms and improve my knowledge of C

## How to run

### Windows

1. Install MSYS2 from the official website: msys2.org
2. Open the "MSYS2 MinGW x64" terminal
3. Install gcc by running:

```bash
pacman -S mingw-w64-x86_64-gcc
```

4. Navigate to the project folder

```bash
cd /path/to/binarySystem
```

5. Compile the files:

```bash
gcc main.c binary.c -o run.exe
```

6. Run the program:

```bash
./run.exe
```

### Linux

1. Install gcc:

```bash
sudo apt update
sudo apt install build-essential
```

2. Navigate to the binarySystem folder:

```bash
cd /path/to/binarySystem
```

3. Compile all the files:

```bash
gcc main.c binary.c -o run
```

4. Run the program:

```bash
./run
```

## Preview

![Screenshot](Screenshots/screen1.png)
