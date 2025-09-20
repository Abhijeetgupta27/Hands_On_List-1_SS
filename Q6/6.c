/*
============================================================================
Name : 6.c
Author : Abhijeet Kumar Gupta
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 5 Sept, 2025.
============================================================================
*/


#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>   

#define SIZE 100

int main(){
    char buffer[SIZE];
    int n;

    n = read(0, buffer, SIZE);

    if(n < 0){
        write(2, "Read error\n", 11);  
        exit(1);
    }

    write(1, buffer, n);  

    return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 6.c -o 6.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./6.out
Hello Abhijeet
Hello Abhijeet
============================================================================
*/