/*
============================================================================
Name : 25.c
Author : Abhijeet Kumar Gupta
Description : Write a program to create three child processes. The parent should wait for a particular child (use
              waitpid system call).
Date: 6 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>

int main() {
    pid_t pid1, pid2, pid3;
    pid_t wpid;
    int status;

    pid1 = fork();
    if (pid1 == 0) {
        printf("Child 1 (PID=%d) running\n", getpid());
        sleep(2);
        printf("Child 1 (PID=%d) exiting\n", getpid());
        exit(10);
    }

    pid2 = fork();
    if (pid2 == 0) {
        printf("Child 2 (PID=%d) running\n", getpid());
        sleep(3);
        printf("Child 2 (PID=%d) exiting\n", getpid());
        exit(20);
    }

    pid3 = fork();
    if (pid3 == 0) {
        printf("Child 3 (PID=%d) running\n", getpid());
        sleep(1);
        printf("Child 3 (PID=%d) exiting\n", getpid());
        exit(30);
    }

    printf("Parent (PID=%d) waiting for Child 2 (PID=%d)\n", getpid(), pid2);

    wpid = waitpid(pid2, &status, 0);
    if (wpid == pid2) {
        if (WIFEXITED(status)) {
            printf("Child 2 exited with status %d\n", WEXITSTATUS(status));
        }
    }

    waitpid(pid1, &status, 0);
    waitpid(pid3, &status, 0);

    printf("Parent exiting\n");
    return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 25.c -o 25.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./25.out
Parent (PID=17016) waiting for Child 2 (PID=17018)
Child 1 (PID=17017) running
Child 2 (PID=17018) running
Child 3 (PID=17019) running
Child 3 (PID=17019) exiting
Child 1 (PID=17017) exiting
Child 2 (PID=17018) exiting
Child 2 exited with status 20
Parent exiting


============================================================================
*/

