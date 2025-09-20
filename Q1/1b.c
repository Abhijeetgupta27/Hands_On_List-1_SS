/*
============================================================================
Name : 1b.c
Author : Abhijeet Kumar Gupta
Description : 1.Create the following types of a files using system call
                 b. hard link (link system call)
Date: 5 Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    if(link("1b_file.txt", "hard_link_syscall.txt") != 0) {
        perror("link");
        return 1;
    }
    printf("Hard link 'hard_link_syscall.txt' -> '1b_file.txt' created successfully!\n");
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ echo "This is ques-1b of SS Assignment" > 1b_file.txt
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 1b.c -o 1b.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./1b.out
Hard link 'hard_link_syscall.txt' -> '1b_file.txt' created successfully!

============================================================================
*/
