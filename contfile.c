#include <stdio.h>

int main()
{
    int n, i;
    char fname[20];

    printf("Enter number of files: ");
    scanf("%d", &n);

    printf("\nFile\tStart Block\tLength\tAllocated Blocks\n");

    for(i = 0; i < n; i++)
    {
        int start, len, j;

        printf("\nEnter file name: ");
        scanf("%s", fname);

        printf("Enter start block: ");
        scanf("%d", &start);

        printf("Enter length: ");
        scanf("%d", &len);

        printf("%s\t%d\t\t%d\t", fname, start, len);

        for(j = start; j < start + len; j++)
            printf("%d ", j);

        printf("\n");
    }

    return 0;
}