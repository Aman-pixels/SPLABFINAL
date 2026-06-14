#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n];
    int visited[n];

    printf("Enter request queue:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &req[i]);
        visited[i] = 0;
    }

    int head;

    printf("Enter initial head position: ");
    scanf("%d", &head);

    int seek = 0;

    printf("\nSeek Sequence: %d ", head);

    for(int i = 0; i < n; i++)
    {
        int min = 9999;
        int pos = -1;

        for(int j = 0; j < n; j++)
        {
            if(!visited[j])
            {
                int dist = abs(req[j] - head);

                if(dist < min)
                {
                    min = dist;
                    pos = j;
                }
            }
        }

        visited[pos] = 1;
        seek += min;
        head = req[pos];

        printf("-> %d ", head);
    }

    printf("\n\nTotal Seek Time = %d\n", seek);

    return 0;
}