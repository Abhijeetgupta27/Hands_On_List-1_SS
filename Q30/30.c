/*
============================================================================
Name : 30.c
Author : Abhijeet Kumar Gupta
Description : Write a program to run a script at a specific time using a Daemon process.
Date: 6 Sept, 2025.
============================================================================
*/


#include <unistd.h>
#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    if (fork() > 0) {
        exit(0);  
    }

    setsid();
    chdir("/");
    umask(0);

    int done = 0; 

    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        if (t->tm_hour == 14 && t->tm_min == 37 && !done) {
            system("/home/abhijeet/Desktop/myscript.sh");
            done = 1; 
        }

        if (t->tm_min != 37) {
            done = 0; 
        }

        sleep(1);
    }
    return 0;
}




/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/Hands_On_List-1_SS/Q30$ gcc 30.c -o 30.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/Hands_On_List-1_SS/Q30$ ./30.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/Hands_On_List-1_SS/Q30$ cat /home/abhijeet/Desktop/30.txt
Hello Abhijeet!
Hello Abhijeet!
Hello Abhijeet!
Hello Abhijeet!

============================================================================
*/

