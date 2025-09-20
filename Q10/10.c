/*
============================================================================
Name : 10.c
Author : Abhijeet Kumar Gupta
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
                    bytes (use lseek) and write again 10 bytes.
              a. check the return value of lseek
              b. open the file with od and check the empty spaces in between the data.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
    int fd;
    ssize_t n;
    off_t offset;
    char buf1[] = "ABCDEFGHIJ"; 
    char buf2[] = "1234567890"; 

    fd = open("lseek_demo.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    n = write(fd, buf1, strlen(buf1));
    if (n < 0) {
        perror("write");
        exit(1);
    }

    offset = lseek(fd, 10, SEEK_CUR);
    if (offset < 0) {
        perror("lseek");
        exit(1);
    }
    printf("File pointer moved, current offset = %ld\n", (long)offset);

    n = write(fd, buf2, strlen(buf2));
    if (n < 0) {
        perror("write");
        exit(1);
    }

    close(fd);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 10.c -o 10.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./10.out
File pointer moved, current offset = 20
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ cat lseek_demo.txt
ABCDEFGHIJ1234567890abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ od -c lseek_demo.txt
0000000   A   B   C   D   E   F   G   H   I   J  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   1   2   3   4   5   6   7   8   9   0
0000036
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ 
============================================================================
*/

