#include <stdio.h>

int main()
{
    int n, i, j, start, blocks;

    printf("Enter number of files: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("\nFile %d\n", i);

        printf("Enter starting block: ");
        scanf("%d", &start);

        printf("Enter number of blocks: ");
        scanf("%d", &blocks);

        printf("Blocks allocated: ");

        for(j = 0; j < blocks; j++)
        {
            printf("%d", start + j);

            if(j != blocks - 1)
                printf(" -> ");
        }

        printf(" -> NULL\n");
    }

    return 0;
}