/*
============================================================================
Name : 5.c
Author : Abhijeet Kumar Gupta
Description : Write a program to create five new files with infinite loop. Execute the program in the background
              and check the file descriptor table at /proc/pid/fd.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int fd[5];
    int i;

    for (i = 0; i < 5; i++) {
        char fname[20];
        sprintf(fname, "file_%d.txt", i+1);
        fd[i] = creat(fname, 0644);   
        if (fd[i] < 0) {
            perror("creat");
            exit(1);
        } else {
            printf("Created file: %s with FD = %d\n", fname, fd[i]);
        }
    }

    printf("\nAll 5 files created successfully!\n");
    printf("Process is running in infinite loop. Check /proc/%d/fd\n", getpid());

    while (1) {
        sleep(1);
    }

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 5.c -o 5.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./5.out
Created file: file_1.txt with FD = 3
Created file: file_2.txt with FD = 4
Created file: file_3.txt with FD = 5
Created file: file_4.txt with FD = 6
Created file: file_5.txt with FD = 7

All 5 files created successfully!
Process is running in infinite loop. Check /proc/4908/fd
============================================================================
*/