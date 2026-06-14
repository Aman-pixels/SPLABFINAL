#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <string.h>

struct msgbuf
{
    long mtype;
    char mtext[100];
};

int main()
{
    key_t key = 1234;

    int msgid = msgget(key, 0666 | IPC_CREAT);

    struct msgbuf message;

    message.mtype = 1;

    printf("Producer: Enter message: ");
    scanf(" %[^\n]", message.mtext);

    msgsnd(msgid, &message, sizeof(message.mtext), 0);

    msgrcv(msgid, &message, sizeof(message.mtext), 1, 0);

    printf("Consumer received: %s\n", message.mtext);

    msgctl(msgid, IPC_RMID, NULL);

    return 0;
}

//gcc msgqueue.c -o msgqueue
//./msgqueue