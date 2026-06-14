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

    for(int i = 0; i < f; i++)
        frame[i] = -1;

    int pageFaults = 0;
    int index = 0;

    for(int i = 0; i < n; i++)
    {
        int found = 0;

        for(int j = 0; j < f; j++)
        {
            if(frame[j] == pages[i])
            {
                found = 1;
                break;
            }
        }

        if(!found)
        {
            frame[index] = pages[i];
            index = (index + 1) % f;
            pageFaults++;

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

    printf("\nTotal Page Faults = %d\n", pageFaults);

    return 0;
}