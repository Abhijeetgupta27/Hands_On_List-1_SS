/*
============================================================================
Name : 22.c
Author : Abhijeet Kumar Gupta
Description : Write a program, open a file, call fork, and then write to the file by both the child as well as the
              parent processes. Check output of the file.
Date: 6 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int fd;
    pid_t pid;
    char parent_msg[] = "Parent process is present\n";
    char child_msg[] = "Child process is present\n";

    fd = open("22_out.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {  
        perror("open");
        exit(1);
    }

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }
    else if (pid == 0) {
        write(fd, child_msg, strlen(child_msg));
        printf("Child (PID=%d) wrote to file\n", getpid());
    }
    else {
        write(fd, parent_msg, strlen(parent_msg));
        printf("Parent (PID=%d) wrote to file\n", getpid());
    }

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 22.c -o 22.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./22.out
Parent (PID=16171) wrote to file
Child (PID=16172) wrote to file
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ cat 22_out.txt
Parent process is present
Child process is present
============================================================================
*/

