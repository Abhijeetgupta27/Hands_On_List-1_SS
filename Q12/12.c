/*
============================================================================
Name : 12.c
Author : Abhijeet Kumar Gupta
Description : Write a program to find out the opening mode of a file. Use fcntl.
Date: 5 Sept, 2025.
============================================================================
*/



#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(int argc, char *argv[]) {
    int fd, flags, accessMode;

    if (argc < 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        exit(1);
    }

    fd = open(argv[1], O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    flags = fcntl(fd, F_GETFL);
    if (flags < 0) {
        perror("fcntl");
        exit(1);
    }

    accessMode = flags & O_ACCMODE;

    printf("File: %s\n", argv[1]);
    if (accessMode == O_RDONLY)
        printf("Opening mode: Read Only\n");
    else if (accessMode == O_WRONLY)
        printf("Opening mode: Write Only\n");
    else if (accessMode == O_RDWR)
        printf("Opening mode: Read and Write\n");
    else
        printf("Unknown mode\n");

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 12.c -o 12.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "This is 12th question of SS Assignment" >12.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./12.out 12.txt
File: 12.txt
Opening mode: Read Only
============================================================================
*/

