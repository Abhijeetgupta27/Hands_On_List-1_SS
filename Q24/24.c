/*
============================================================================
Name : 24.c
Author : Abhijeet Kumar Gupta
Description : Write a program to create an orphan process.
Date: 6 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <stdlib.h>

int main() {
    pid_t pid;

    pid = fork(); 

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }
    else if (pid == 0) {
        printf("Child (PID=%d) running, parent PID = %d\n", getpid(), getppid());

        sleep(30); 
        printf("Child (PID=%d) after parent exit, new parent PID = %d\n", getpid(), getppid());
    }
    else {
        printf("Parent (PID=%d) exiting immediately\n", getpid());
        exit(0); 
    }

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 24.c -o 24.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./24.out
Parent (PID=7354) exiting immediately
Child (PID=7355) running, parent PID = 7354

============================================================================
*/