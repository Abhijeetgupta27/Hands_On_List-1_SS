/*
============================================================================
Name : 26a.c
Author : Abhijeet Kumar Gupta
Description : Write a program to execute an executable program.
              a. use some executable program
Date: 6 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    	printf("Before exec: This is sample line.\n");

    	char *args[] = {"echo", "Hello Abhijeet!", NULL};

    	execvp(args[0], args);
	
	return 1;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 26a.c -o 26a.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./26a.out
Before exec: This is sample line.
Hello Abhijeet!


============================================================================
*/