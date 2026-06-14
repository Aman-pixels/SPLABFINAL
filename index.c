#include <stdio.h>

int main()
{
    int n, indexBlock;

    printf("Enter index block: ");
    scanf("%d", &indexBlock);

    printf("Enter number of blocks occupied by file: ");
    scanf("%d", &n);

    int blocks[n];

    printf("Enter block numbers:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &blocks[i]);

    printf("\nIndex Block %d contains:\n", indexBlock);

    for(int i = 0; i < n; i++)
        printf("%d ", blocks[i]);

    printf("\n");

    return 0;
}