/*
============================================================================
Name : 1a.c
Author : Abhijeet Kumar Gupta
Description : 1.Create the following types of a files using system call
                 a. soft link (symlink system call)
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
   if(symlink("1a_file.txt", "soft_link_syscall.txt") != 0) {
        perror("symlink");
        return 1;
    }
    printf("Symbolic link 'soft_link_syscall.txt' -> '1a_file.txt' created successfully!\n");
    return 0;
}


/*

============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 1a.c -o 1a.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./1a.out
Symbolic link 'soft_link_syscall.txt' -> '1a_file.txt' created successfully!
============================================================================
*/

