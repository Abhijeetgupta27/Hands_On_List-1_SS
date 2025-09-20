/*
============================================================================
Name : 17a.c
Author : Abhijeet Kumar Gupta
Description : Write a program to simulate online ticket reservation. Implement write lock
              Write a program to open a file, store a ticket number and exit. Write a separate program, to
              open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;
    int ticket_no = 0;

    fd = open("ticket.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    if (write(fd, &ticket_no, sizeof(ticket_no)) < 0) {
        perror("write");
        close(fd);
        exit(1);
    }

    printf("Initialized ticket number: %d\n", ticket_no);

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 17a.c -o 17a.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17a.out
Initialized ticket number: 0
============================================================================
*/


