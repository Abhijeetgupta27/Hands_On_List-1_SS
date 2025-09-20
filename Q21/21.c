/*
============================================================================
Name : 21.c
Author : Abhijeet Kumar Gupta
Description : Write a program, call fork and print the parent and child process id.
Date: 6 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    }
    else if (pid == 0) {
        printf("Child Process: PID = %d, Parent PID = %d\n", getpid(), getppid());
    }
    else {
        printf("Parent Process: PID = %d, Child PID = %d\n", getpid(), pid);
    }

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 21.c -o 21.out
[1]+  Done                    ./20.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./21.out
Parent Process: PID = 15749, Child PID = 15750
Child Process: PID = 15750, Parent PID = 15749
============================================================================
*/

