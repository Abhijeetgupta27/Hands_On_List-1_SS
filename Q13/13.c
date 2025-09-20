/*
============================================================================
Name : 13.c
Author : Abhijeet Kumar Gupta
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
               verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 5 Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/select.h>

int main() {
    fd_set readfds;
    struct timeval tv;
    int retval;

    FD_ZERO(&readfds);

    FD_SET(STDIN_FILENO, &readfds);

    tv.tv_sec = 10;
    tv.tv_usec = 0;

    printf("Please type something within 10 seconds:\n");

    retval = select(STDIN_FILENO + 1, &readfds, NULL, NULL, &tv);

    if (retval == -1) {
        perror("select()");
        exit(1);
    } else if (retval) {
        printf("✅ Data is available now! You typed: ");

        char buffer[1024];
        int n = read(STDIN_FILENO, buffer, sizeof(buffer) - 1);
        buffer[n] = '\0';
        printf("%s\n", buffer);
    } else {
        printf("⏳ No data entered within 10 seconds. Timeout!\n");
    }

    return 0;
}

/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 13.c -o 13.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./13.out
Please type something within 10 seconds:
hello abhijeet!
✅ Data is available now! You typed: hello abhijeet!

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 13.c -o 13.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./13.out
Please type something within 10 seconds:
hello after 10s⏳ No data entered within 10 seconds. Timeout!
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ 
============================================================================
*/

