/*
============================================================================
Name : 7.c
Author : Abhijeet Kumar Gupta
Description : Write a program to copy file1 into file2 ($cp file1 file2).
Date: 5 Sept, 2025.
============================================================================
*/


#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

#define SIZE 1024  
int main() {
    int fd1, fd2, n;
    char buffer[SIZE];

    fd1 = open("file1.txt", O_RDONLY);
    if (fd1 < 0) {
        perror("open file1");
        exit(1);
    }

    fd2 = open("file2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd2 < 0) {
        perror("open file2");
        close(fd1);
        exit(1);
    }

    while ((n = read(fd1, buffer, SIZE)) > 0) {
        if (write(fd2, buffer, n) != n) {
            perror("write error");
            close(fd1);
            close(fd2);
            exit(1);
        }
    }

    if (n < 0) {
        perror("read error");
    }

    close(fd1);
    close(fd2);

    printf("file1.txt copied to file2.txt successfully!\n");
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 7.c -o 7.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "Hello Abhijeet">file1.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./7.out
file1.txt copied to file2.txt successfully!
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ cat file2.txt
Hello Abhijeet
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ 
============================================================================
*/

