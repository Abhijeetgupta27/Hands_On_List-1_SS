/*
============================================================================
Name : 29.c
Author : Abhijeet Kumar Gupta
Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
              SCHED_RR).
Date: 6 Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <sched.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>

void print_policy(int policy) {
    switch (policy) {
        case SCHED_FIFO:
            printf("Current scheduling policy: SCHED_FIFO\n");
            break;
        case SCHED_RR:
            printf("Current scheduling policy: SCHED_RR\n");
            break;
        case SCHED_OTHER:
            printf("Current scheduling policy: SCHED_OTHER\n");
            break;
        default:
            printf("Unknown scheduling policy: %d\n", policy);
            break;
    }
}

int main() {
    int pid = 0;
    struct sched_param param;
    int policy=sched_getscheduler(pid);
    if (policy==-1)
    {
        perror("sched_getscheduler failed");
        exit(EXIT_FAILURE);
    }
    print_policy(policy);
    param.sched_priority = 10;
    if(sched_setscheduler(pid,SCHED_FIFO,&param)==-1) 
    {
        perror("sched_setscheduler failed for SCHED_FIFO");
    }
    else 
    {
        printf("Scheduling policy changed to SCHED_FIFO\n");
    }
    policy=sched_getscheduler(pid);
    if(policy==-1) 
    {
        perror("sched_getscheduler failed");
        exit(EXIT_FAILURE);
    }
    print_policy(policy);
    if(sched_setscheduler(pid,SCHED_RR,&param)==-1) 
    {
        perror("sched_setscheduler failed for SCHED_RR");
    }
    else 
    {
        printf("Scheduling policy changed to SCHED_RR\n");
    }
    policy=sched_getscheduler(pid);
    if(policy==-1) 
    {
        perror("sched_getscheduler failed");
        exit(EXIT_FAILURE);
    }
    print_policy(policy);
    return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 29.c -o 29.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./29.out
Current scheduling policy: SCHED_OTHER
sched_setscheduler failed for SCHED_FIFO: Operation not permitted
Current scheduling policy: SCHED_OTHER
sched_setscheduler failed for SCHED_RR: Operation not permitted
Current scheduling policy: SCHED_OTHER
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ sudo ./29.out
[sudo] password for abhijeet: 
Current scheduling policy: SCHED_OTHER
Scheduling policy changed to SCHED_FIFO
Current scheduling policy: SCHED_FIFO
Scheduling policy changed to SCHED_RR
Current scheduling policy: SCHED_RR

============================================================================
*/

