/*
============================================================================
Name : 4.c
Author : Abhijeet Kumar Gupta
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.
Date: 5 Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <fcntl.h>  
#include <unistd.h>  
#include <stdlib.h>  

int main() {
    int fd;

    fd = open("myfile.txt", O_RDWR);
    if (fd < 0) {
        perror("open");
        exit(1);
    }
    printf("File opened successfully in read-write mode. FD = %d\n", fd);

    close(fd);

    fd = open("myfile.txt", O_CREAT | O_EXCL | O_RDWR, 0644);
    if (fd < 0) {
        perror("open with O_EXCL");
        exit(1);
    }
    printf("File created with O_EXCL. FD = %d\n", fd);

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./4
File opened successfully in read-write mode. FD = 3
open with O_EXCL: File exists
:wq
============================================================================
*/

 


