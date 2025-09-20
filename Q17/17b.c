/*
============================================================================
Name : 17b.c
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
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    int fd;
    int ticket_no;
    struct flock lock;

    fd = open("ticket.txt", O_RDWR);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    lock.l_type = F_WRLCK;   
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;         
    lock.l_pid = getpid();

    printf("Process %d: Waiting for lock...\n", getpid());
    if (fcntl(fd, F_SETLKW, &lock) == -1) {  
        perror("fcntl");
        close(fd);
        exit(1);
    }

    printf("Process %d: Lock acquired!\n", getpid());

    lseek(fd, 0, SEEK_SET);
    if (read(fd, &ticket_no, sizeof(ticket_no)) < 0) {
        perror("read");
        close(fd);
        exit(1);
    }

    printf("Current Ticket Number: %d\n", ticket_no);

    ticket_no++;
    lseek(fd, 0, SEEK_SET);
    if (write(fd, &ticket_no, sizeof(ticket_no)) < 0) {
        perror("write");
        close(fd);
        exit(1);
    }

    printf("New Ticket Number (allocated): %d\n", ticket_no);

    lock.l_type = F_UNLCK;
    if (fcntl(fd, F_SETLK, &lock) == -1) {
        perror("fcntl unlock");
    }

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 17a.c -o 17a.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17a.out
Initialized ticket number: 0
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 17b.c -o 17b.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17b.out
Process 11896: Waiting for lock...
Process 11896: Lock acquired!
Current Ticket Number: 0
New Ticket Number (allocated): 1
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17a.out
Initialized ticket number: 0
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17b.out
Process 11968: Waiting for lock...
Process 11968: Lock acquired!
Current Ticket Number: 0
New Ticket Number (allocated): 1
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./17b.out
Process 11983: Waiting for lock...
Process 11983: Lock acquired!
Current Ticket Number: 1
New Ticket Number (allocated): 2
============================================================================
*/
