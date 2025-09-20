/*
============================================================================
Name : 8.c
Author : Abhijeet Kumar Gupta
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
              Close the file when end of file is reached.
Date: 5 Sept, 2025.
============================================================================
*/


#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

#define SIZE 1   

int main() {
    int fd;
    char ch;
    ssize_t n;

    fd = open("file.txt", O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    printf("Reading file.txt line by line:\n\n");

    while ((n = read(fd, &ch, SIZE)) > 0) {
        write(1, &ch, 1);
    }

    if (n < 0) {
        perror("read");
    }

    close(fd);

    printf("\n\n--- End of File ---\n");
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "HEllo Abhijeet!">file.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "I am doing SS Assignment">>file.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "This is 8th Question">>file.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 8.c -o 8.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./8.out
Reading file.txt line by line:

HEllo Abhijeet!
I am doing SS Assignment
This is 8th Question


--- End of File ---
============================================================================
*/


