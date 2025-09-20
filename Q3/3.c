/*
============================================================================
Name : 3.c
Author : Abhijeet Kumar Gupta
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>  
#include <unistd.h> 

int main() {
    int fd;

    fd = creat("3.txt", 0644);

    if (fd < 0) {
        perror("creat failed");
        exit(1);
    }

    printf("File created successfully!\n");
    printf("File descriptor = %d\n", fd);

    close(fd);

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 3.c -o 3.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./3.out
File created successfully!
File descriptor = 3
============================================================================
*/
