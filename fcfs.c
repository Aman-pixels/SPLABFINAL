#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of disk requests: ");
    scanf("%d",&n);

    int req[n];

    printf("Enter request queue:\n");
    for(int i=0;i<n;i++)
        scanf("%d",&req[i]);

    int head;

    printf("Enter initial head position: ");
    scanf("%d",&head);

    int seek=0;

    printf("\nSeek Sequence: %d ",head);

    for(int i=0;i<n;i++)
    {
        int diff=req[i]-head;

        if(diff<0)
            diff=-diff;

        seek+=diff;
        head=req[i];

        printf("-> %d ",req[i]);
    }

    printf("\n\nTotal Seek Time = %d\n",seek);

    return 0;
}