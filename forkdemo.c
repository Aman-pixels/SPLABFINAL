#include <stdio.h>
#include <unistd.h>

int global = 10;

int main()
{
    int local = 20;

    pid_t pid = fork();

    if(pid == 0)
    {
        global += 5;
        local += 5;

        printf("\nChild Process\n");
        printf("Global = %d\n", global);
        printf("Local = %d\n", local);
    }
    else
    {
        global += 10;
        local += 10;

        printf("\nParent Process\n");
        printf("Global = %d\n", global);
        printf("Local = %d\n", local);
    }

    return 0;
}
//gcc forkdemo.c -o forkdemo
//./forkdemo