#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    pid_t pid=fork();

    if(pid==0)
    {
        sleep(2);
        printf("Child PID = %d\n",getpid());
        printf("Parent PID = %d\n",getppid());
    }
    else if(pid>0)
    {
        printf("Parent exiting...\n");
        exit(0);
    }

    return 0;
}