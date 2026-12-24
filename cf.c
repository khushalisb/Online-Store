#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main()
{
pid_t pid;
ppid = fork();
if (pid == 0) 
{
printf ("I am Child Process, id =%d\n", getpaid());
printf("Priority : %d, id = %d\n", nice(-7) ,getpid());
}
else if (pid == 0) {
printf("\n I am Parent Process, id = %d\n" ,getpaid());
nice(1);
printf("\n Priority,id = %d\n", getpid());
}
else {
printf("Failed to create child process");
}
return 0;
}
