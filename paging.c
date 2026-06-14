#include <stdio.h>

int main()
{
    int pageSize, logicalAddr;

    printf("Enter page size: ");
    scanf("%d",&pageSize);

    printf("Enter logical address: ");
    scanf("%d",&logicalAddr);

    int pageNo = logicalAddr / pageSize;
    int offset = logicalAddr % pageSize;

    printf("Page Number = %d\n", pageNo);
    printf("Offset = %d\n", offset);

    return 0;
}