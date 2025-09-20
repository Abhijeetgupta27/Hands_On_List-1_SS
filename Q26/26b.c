/*
============================================================================
Name : 26a.c
Author : Abhijeet Kumar Gupta
Description : Write a program to execute an executable program.
              b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 6 Sept, 2025.
============================================================================
*/

#include<stdio.h>
#include<stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    execl("./26a.out","e",(char*)NULL);
    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 26b.c -o 26b.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./26b.out
Before exec: This is sample line.
Hello Abhijeet!
============================================================================
*/