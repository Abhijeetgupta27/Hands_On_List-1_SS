/*
============================================================================
Name : 20.c
Author : Abhijeet Kumar Gupta
Description : Find out the priority of your running program. Modify the priority with nice command.
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/resource.h>
#include <unistd.h>

int main() {
    pid_t pid = getpid(); 
    int prio;

    prio = getpriority(PRIO_PROCESS, pid);

    printf("PID = %d\n", pid);
    printf("Current priority (nice value) = %d\n", prio);

    sleep(30);

    return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 20.c -o 20.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./20.out &
[1] 15022
PID = 15022
Current priority (nice value) = 0
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ps -ef | grep 20.out
abhijeet   15022    3593  0 14:36 pts/0    00:00:00 ./20.out
abhijeet   15052    3593  0 14:36 pts/0    00:00:00 grep --color=auto 20.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ renice 10 -p 15022
15022 (process ID) old priority 0, new priority 10
============================================================================
*/

