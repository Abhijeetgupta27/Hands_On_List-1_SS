/*
============================================================================
Name : 1c.c
Author : Abhijeet Kumar Gupta
Description : 1.Create the following types of a files using system call
                 c. FIFO (mkfifo Library Function or mknod system call)
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    if(mkfifo("ques_1c_syscall", 0644) != 0) {
        perror("mkfifo");
        return 1;
    }
    printf("FIFO 'ques_1c_syscall' created successfully!\n");
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 1c.c -o 1c.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./1c.out
FIFO 'ques_1c_syscall' created successfully!
============================================================================
*/
