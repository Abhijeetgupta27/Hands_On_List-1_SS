/*
============================================================================
Name : 16b.c
Author : Abhijeet Kumar Gupta
Description : Write a program to perform mandatory locking.
              b. Implement read lock
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd;
    struct flock lock;

    fd = open("lockfile.txt", O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    lock.l_type = F_RDLCK;   
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;          
    lock.l_pid = getpid();

    printf("Process %d: Trying to acquire read lock...\n", lock.l_pid);

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        exit(1);
    }

    printf("Process %d: Read lock acquired!\n", lock.l_pid);
    printf("Now reading file...\n");

    char buf[100];
    int n = read(fd, buf, sizeof(buf)-1);
    buf[n] = '\0';
    printf("File content:\n%s\n", buf);

    printf("Press Enter to release lock...\n");
    getchar();

    lock.l_type = F_UNLCK;
    if (fcntl(fd, F_SETLK, &lock) == -1) {
        perror("fcntl unlock");
        exit(1);
    }

    printf("Process %d: Lock released.\n", lock.l_pid);
    close(fd);
    return 0;
}



/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 16b.c -o 16b.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./16b.out
Process 11228: Trying to acquire read lock...
Process 11228: Read lock acquired!
Now reading file...
File content:
This is a write lock demo.

Press Enter to release lock...

Process 11228: Lock released.
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ 

============================================================================
*/
