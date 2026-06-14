#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <string.h>

int main()
{
    key_t key = 1234;

    int shmid = shmget(key, 1024, 0666 | IPC_CREAT);

    char *data = (char *)shmat(shmid, NULL, 0);

    char msg[100];

    printf("Producer: Enter message: ");
    scanf(" %[^\n]", msg);

    strcpy(data, msg);

    printf("Produced: %s\n", data);

    printf("Consumer received: %s\n", data);

    shmdt(data);

    return 0;
}

//gcc sharedmem.c -o sharedmem
//./sharedmem