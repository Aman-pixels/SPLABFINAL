#include <stdio.h>

int main()
{
    int n, f;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];

    printf("Enter page reference string:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    int frame[f];
    int time[f];

    for(int i = 0; i < f; i++)
    {
        frame[i] = -1;
        time[i] = 0;
    }

    int faults = 0, counter = 0;

    for(int i = 0; i < n; i++)
    {
        counter++;
        int found = 0;

        for(int j = 0; j < f; j++)
        {
            if(frame[j] == pages[i])
            {
                found = 1;
                time[j] = counter;
                break;
            }
        }

        if(!found)
        {
            int pos = 0;

            for(int j = 1; j < f; j++)
            {
                if(time[j] < time[pos])
                    pos = j;
            }

            for(int j = 0; j < f; j++)
            {
                if(frame[j] == -1)
                {
                    pos = j;
                    break;
                }
            }

            frame[pos] = pages[i];
            time[pos] = counter;
            faults++;

            printf("Page Fault: ");
        }
        else
        {
            printf("Hit: ");
        }

        for(int j = 0; j < f; j++)
            printf("%d ", frame[j]);

        printf("\n");
    }

    printf("\nTotal Page Faults = %d\n", faults);

    return 0;
}