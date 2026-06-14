#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of segments: ");
    scanf("%d",&n);

    int base[n], limit[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter base and limit of segment %d: ",i);
        scanf("%d%d",&base[i],&limit[i]);
    }

    int seg, offset;

    printf("Enter segment number and offset: ");
    scanf("%d%d",&seg,&offset);

    if(seg<n && offset<limit[seg])
        printf("Physical Address = %d\n",base[seg]+offset);
    else
        printf("Invalid Address\n");

    return 0;
}