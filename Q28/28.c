/*
============================================================================
Name : 28.c
Author : Abhijeet Kumar Gupta
Description : Write a program to get maximum and minimum real time priority.
Date: 6 Sept, 2025.
============================================================================
*/


#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<sched.h>  //→ scheduling ke liye functions aur macros.
int main()
{
	int max_priority,min_priority;
	max_priority=sched_get_priority_max(SCHED_FIFO);
	min_priority=sched_get_priority_min(SCHED_FIFO);
	if(max_priority==-1)
	{
		perror("error occured while getting max priority process");
		return 1;
	}
	if(min_priority==-1)
        {
                perror("error occured while getting min priority process");
                return 1;
        }
	printf("maximum priority process is %d\n",max_priority); 
	printf("minimum priority process is %d\n",min_priority);
	return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 28.c -o 28.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./28.out
maximum priority process is 99
minimum priority process is 1

============================================================================
*/
