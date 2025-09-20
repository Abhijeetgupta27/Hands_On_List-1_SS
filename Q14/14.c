/*
============================================================================
Name : 14.c
Author : Abhijeet Kumar Gupta
Description : Write a program to find the type of a file.
               a. Input should be taken from command line.
               b. program should be able to identify any type of a file.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    struct stat fileStat;

    if (argc < 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        exit(1);
    }

    if (lstat(argv[1], &fileStat) < 0) {
        perror("lstat");
        exit(1);
    }

    printf("File: %s\n", argv[1]);

    if (S_ISREG(fileStat.st_mode))
        printf("Type: Regular File\n");
    else if (S_ISDIR(fileStat.st_mode))
        printf("Type: Directory\n");
    else if (S_ISCHR(fileStat.st_mode))
        printf("Type: Character Device\n");
    else if (S_ISBLK(fileStat.st_mode))
        printf("Type: Block Device\n");
    else if (S_ISFIFO(fileStat.st_mode))
        printf("Type: FIFO (Named Pipe)\n");
    else if (S_ISLNK(fileStat.st_mode))
        printf("Type: Symbolic Link\n");
    else if (S_ISSOCK(fileStat.st_mode))
        printf("Type: Socket\n");
    else
        printf("Type: Unknown\n");

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 14.c -o 14.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "Hello Abhijeet!" >que14.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./14.out que14.txt
File: que14.txt
Type: Regular File
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ mkdir mydir
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./14.out mydir
File: mydir
Type: Directory
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ln -s que14.txt mylink
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./14.out mylink
File: mylink
Type: Symbolic Link
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ mkfifo mypipe
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./14.out mypipe
File: mypipe
Type: FIFO (Named Pipe)
============================================================================
*/
