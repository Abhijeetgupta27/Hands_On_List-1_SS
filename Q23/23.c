/*
============================================================================
Name : 23.c
Author : Abhijeet Kumar Gupta
Description : Write a program to create a Zombie state of the running program.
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
        printf("Child (PID=%d) exiting...\n", getpid());
        _exit(0);  
    }
    else {
        printf("Parent (PID=%d) sleeping... create zombie\n", getpid());
        printf("Child PID = %d\n", pid);

        sleep(30);  
        printf("Parent exiting...\n");
    }

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 23.c -o 23.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./23.out
Parent (PID=16365) sleeping... create zombie
Child PID = 16366
Child (PID=16366) exiting...
Parent exiting...

============================================================================
*/
