/*
============================================================================
Name : 11.c
Author : Abhijeet Kumar Gupta
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
                 descriptors and check whether the file is updated properly or not.
              a. use dup
              b. use dup2
              c. use fcntl
Date: 5 Sept, 2025.
============================================================================
*/



#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd, fd_dup, fd_dup2, fd_fcntl;

    fd = open("dup_11.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    fd_dup = dup(fd);
    if (fd_dup < 0) {
        perror("dup");
        exit(1);
    }

    fd_dup2 = dup2(fd, 7);
    if (fd_dup2 < 0) {
        perror("dup2");
        exit(1);
    }

    fd_fcntl = fcntl(fd, F_DUPFD, 0);  
    if (fd_fcntl < 0) {
        perror("fcntl");
        exit(1);
    }

    write(fd, "Written using original fd\n", 26);

    write(fd_dup, "Written using dup\n", 18);

    write(fd_dup2, "Written using dup2\n", 19);

    write(fd_fcntl, "Written using fcntl\n", 20);

    close(fd);
    close(fd_dup);
    close(fd_dup2);
    close(fd_fcntl);

    return 0;
}
/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 11.c -o 11.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./11.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ cat dup_11.txt
Written using original fd
Written using dup
Written using dup2
Written using fcntl
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ 
============================================================================
*/


