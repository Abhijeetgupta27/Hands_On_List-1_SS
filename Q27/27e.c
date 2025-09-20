/*
============================================================================
Name : 27e.c
Author : Abhijeet Kumar Gupta
Description : Write a program to execute ls -Rl by the following system calls
              e. execvp
Date: 6 Sept, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
        char *arg[]={"ls","-Rl",(char *)NULL};
        if(execvp("ls",arg)==-1)
        {
                printf("error while executing command");
                return 1;
        }
        return 0;
}


/*
============================================================================
OUTPUT:

abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ gcc 27e.c -o 27e.out
abhijeet@abhijeet-Inspiron-3501:~/Desktop/Semester-1/System Software/HOL_1$ ./27e.out
.:
total 792
-rw-rw-r-- 1 abhijeet abhijeet  1450 Sep  6 10:36 10.c
-rwxrwxr-x 1 abhijeet abhijeet 16376 Sep  5 18:49 10.out
-rw-rw-r-- 1 abhijeet abhijeet  1324 Sep  6 10:43 11.c
-rwxrwxr-x 1 abhijeet abhijeet 16320 Sep  6 10:41 11.out
-rw-rw-r-- 1 abhijeet abhijeet  1197 Sep  6 10:57 12.c
-rwxrwxr-x 1 abhijeet abhijeet 16280 Sep  6 10:56 12.out
-rw-rw-r-- 1 abhijeet abhijeet    39 Sep  6 10:56 12.txt
-rw-rw-r-- 1 abhijeet abhijeet  1454 Sep  6 11:10 13.c
-rwxrwxr-x 1 abhijeet abhijeet 16288 Sep  6 11:04 13.out
-rw-rw-r-- 1 abhijeet abhijeet  1979 Sep  6 12:26 14.c
-rwxrwxr-x 1 abhijeet abhijeet 16248 Sep  6 11:39 14.out
-rw-rw-r-- 1 abhijeet abhijeet    16 Sep  6 11:13 14.txt
-rw-rw-r-- 1 abhijeet abhijeet  4453 Sep  6 12:30 15.c
-rwxrwxr-x 1 abhijeet abhijeet 16096 Sep  6 12:28 15.out
-rw-rw-r-- 1 abhijeet abhijeet  1360 Sep  6 12:36 16a.c
-rwxrwxr-x 1 abhijeet abhijeet 16464 Sep  6 12:35 16a.out
-rw-rw-r-- 1 abhijeet abhijeet  1512 Sep  6 12:39 16b.c
-rwxrwxr-x 1 abhijeet abhijeet 16456 Sep  6 12:38 16b.out
-rw-rw-r-- 1 abhijeet abhijeet   694 Sep  6 12:46 17a.c
-rwxrwxr-x 1 abhijeet abhijeet 16288 Sep  6 12:45 17a.out
-rw-rw-r-- 1 abhijeet abhijeet  2300 Sep  6 12:51 17b.c
-rwxrwxr-x 1 abhijeet abhijeet 16456 Sep  6 12:48 17b.out
-rw-rw-r-- 1 abhijeet abhijeet  1995 Sep  6 12:58 18a.c
-rwxrwxr-x 1 abhijeet abhijeet 16552 Sep  6 12:56 18a.out
-rw-rw-r-- 1 abhijeet abhijeet  1433 Sep  6 12:59 18b.c
-rwxrwxr-x 1 abhijeet abhijeet 16464 Sep  6 12:59 18b.out
-rw-rw-r-- 1 abhijeet abhijeet   714 Sep  6 14:20 19.c
-rwxrwxr-x 1 abhijeet abhijeet 16104 Sep  6 14:19 19.out
-rw-rw-r-- 1 abhijeet abhijeet   915 Sep  6 14:37 20.c
-rwxrwxr-x 1 abhijeet abhijeet 16160 Sep  6 14:36 20.out
-rw-rw-r-- 1 abhijeet abhijeet   732 Sep  6 15:09 21.c
-rwxrwxr-x 1 abhijeet abhijeet 16200 Sep  6 15:08 21.out
-rw-rw-r-- 1 abhijeet abhijeet  1192 Sep  6 15:18 22.c
-rwxrwxr-x 1 abhijeet abhijeet 16416 Sep  6 15:17 22.out
-rw-r--r-- 1 abhijeet abhijeet    51 Sep  6 15:17 22_out.txt
-rw-rw-r-- 1 abhijeet abhijeet   803 Sep  6 15:23 23.c
-rwxrwxr-x 1 abhijeet abhijeet 16280 Sep  6 15:20 23.out
-rw-rw-r-- 1 abhijeet abhijeet   554 Sep  6 15:29 24.c
-rwxrwxr-x 1 abhijeet abhijeet 16280 Sep  6 15:27 24.out
-rw-rw-r-- 1 abhijeet abhijeet  1596 Sep  6 15:31 25.c
-rwxrwxr-x 1 abhijeet abhijeet 16336 Sep  6 15:31 25.out
-rw-rw-r-- 1 abhijeet abhijeet   633 Sep  6 15:53 26.a.c
-rw-rw-r-- 1 abhijeet abhijeet  5299 Sep  6 15:55 27a.c
-rwxrwxr-x 1 abhijeet abhijeet 16072 Sep  6 15:55 27a.out
-rw-rw-r-- 1 abhijeet abhijeet  5411 Sep  6 16:25 27b.c
-rwxrwxr-x 1 abhijeet abhijeet 16072 Sep  6 16:24 27b.out
-rw-rw-r-- 1 abhijeet abhijeet  5524 Sep  6 16:27 27c.c
-rwxrwxr-x 1 abhijeet abhijeet 16072 Sep  6 16:26 27c.out
-rw-rw-r-- 1 abhijeet abhijeet  5731 Sep  6 16:47 27d.c
-rwxrwxr-x 1 abhijeet abhijeet 16120 Sep  6 16:46 27d.out
-rw-rw-r-- 1 abhijeet abhijeet   273 Sep  6 16:48 27e.c
-rwxrwxr-x 1 abhijeet abhijeet 16128 Sep  6 16:49 27e.out
-rw-rw-r-- 1 abhijeet abhijeet     0 Sep  6 16:27 28.c
-rwxrwxr-x 1 abhijeet abhijeet 16240 Aug 31 12:18 3.out
-rwxrwxr-x 1 abhijeet abhijeet 16192 Aug 31 22:24 4
-rw-rw-r-- 1 abhijeet abhijeet   855 Aug 31 22:28 4.c
-rwxrwxr-x 1 abhijeet abhijeet 16240 Aug 31 19:29 4.out
-rwxrwxr-x 1 abhijeet abhijeet 18232 Sep  5 17:42 5
-rw-rw-r-- 1 abhijeet abhijeet   627 Sep  5 17:49 5.c
-rwxrwxr-x 1 abhijeet abhijeet 16304 Sep  5 18:04 5.out
-rw-rw-r-- 1 abhijeet abhijeet   255 Sep  5 13:11 6.c
-rw-rw-r-- 1 abhijeet abhijeet  1451 Sep  5 18:03 7.c
-rwxrwxr-x 1 abhijeet abhijeet 16328 Sep  5 18:00 7.out
-rw-rw-r-- 1 abhijeet abhijeet  1229 Sep  5 18:21 8.c
-rwxrwxr-x 1 abhijeet abhijeet 16328 Sep  5 18:20 8.out
-rw-rw-r-- 1 abhijeet abhijeet  1746 Sep  5 18:27 9.c
-rwxrwxr-x 1 abhijeet abhijeet 16248 Sep  5 18:26 9.out
-rw-rw-r-- 1 abhijeet abhijeet    27 Sep  5 18:26 9.txt
-rw-r--r-- 1 abhijeet abhijeet    83 Sep  6 10:42 dup_11.txt
-rw-r--r-- 1 abhijeet abhijeet  1230 Sep  2 14:52 file_0.txt
-rw-r--r-- 1 abhijeet abhijeet     0 Sep  5 18:04 file_1.txt
-rw-rw-r-- 1 abhijeet abhijeet    15 Sep  5 18:00 file1.txt
-rw-r--r-- 1 abhijeet abhijeet     0 Sep  5 18:04 file_2.txt
-rw-r--r-- 1 abhijeet abhijeet    15 Sep  5 18:01 file2.txt
-rw-r--r-- 1 abhijeet abhijeet     0 Sep  5 18:04 file_3.txt
-rw-r--r-- 1 abhijeet abhijeet     0 Sep  5 18:04 file_4.txt
-rw-r--r-- 1 abhijeet abhijeet     0 Sep  5 18:04 file_5.txt
-rw-rw-r-- 1 abhijeet abhijeet    62 Sep  5 18:19 file.txt
-rw-r--r-- 1 abhijeet abhijeet    51 Sep  6 15:12 fork_output.txt
-rw-rw-r-- 1 abhijeet abhijeet    27 Sep  6 12:35 lockfile.txt
-rw-r--r-- 1 abhijeet abhijeet    30 Sep  5 18:49 lseek_demo.txt
drwxrwxr-x 2 abhijeet abhijeet  4096 Sep  6 11:40 mydir
-rw-r--r-- 1 abhijeet abhijeet     0 Aug 31 12:21 myfile.txt
lrwxrwxrwx 1 abhijeet abhijeet     9 Sep  6 11:42 mylink -> que14.txt
prw-rw-r-- 1 abhijeet abhijeet     0 Sep  6 11:43 mypipe
-rw-rw-r-- 1 abhijeet abhijeet    22 Sep  6 11:28 newfile.txt
lrwxrwxrwx 1 abhijeet abhijeet     6 Sep  6 11:15 que14 -> 14.txt
-rw-rw-r-- 1 abhijeet abhijeet    16 Sep  6 11:39 que14.txt
-rwxrwxr-x 1 abhijeet abhijeet 17840 Aug 31 12:21 Que-3
-rw-rw-r-- 1 abhijeet abhijeet   320 Aug 31 13:22 Que-3.c
-rw-r--r-- 1 abhijeet abhijeet     0 Aug 31 13:23 Que-3file.txt
-rwxrwxr-x 1 abhijeet abhijeet 16240 Aug 31 13:22 Que-3.out
-rw-r--r-- 1 abhijeet abhijeet    12 Sep  6 12:57 records.dat
-rw-r--r-- 1 abhijeet abhijeet     4 Sep  6 12:49 ticket.txt

./mydir:
total 0



============================================================================
*/
