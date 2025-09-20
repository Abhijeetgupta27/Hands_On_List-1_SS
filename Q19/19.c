/*
============================================================================
Name : 19.c
Author : Abhijeet Kumar Gupta
Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

static inline uint64_t rdtsc() {
    unsigned int lo, hi;
    __asm__ __volatile__ (
        "rdtsc"
        : "=a"(lo), "=d"(hi)
    );
    return ((uint64_t)hi << 32) | lo;
}

int main() {
    uint64_t start, end;
    pid_t pid;

    start = rdtsc();

    pid = getpid();

    end = rdtsc();

    printf("PID = %d\n", pid);
    printf("Time taken by getpid() = %lu CPU cycles\n", end - start);

    return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 19.c -o 19.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./19.out
PID = 13262
Time taken by getpid() = 5934 CPU cycles
============================================================================
*/