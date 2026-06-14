#include <stdio.h>

int main()
{
    int n,m;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    printf("Enter number of resources: ");
    scanf("%d",&m);

    int alloc[n][m], max[n][m], need[n][m];
    int avail[m];

    printf("Enter Allocation Matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&alloc[i][j]);

    printf("Enter Max Matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&max[i][j]);

    printf("Enter Available Resources:\n");
    for(int i=0;i<m;i++)
        scanf("%d",&avail[i]);

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            need[i][j]=max[i][j]-alloc[i][j];

    int finish[n], safe[n];

    for(int i=0;i<n;i++)
        finish[i]=0;

    int count=0;

    while(count<n)
    {
        int found=0;

        for(int i=0;i<n;i++)
        {
            if(finish[i]==0)
            {
                int j;

                for(j=0;j<m;j++)
                {
                    if(need[i][j]>avail[j])
                        break;
                }

                if(j==m)
                {
                    for(int k=0;k<m;k++)
                        avail[k]+=alloc[i][k];

                    safe[count++]=i;
                    finish[i]=1;
                    found=1;
                }
            }
        }

        if(!found)
            break;
    }

    if(count==n)
    {
        printf("System is in Safe State\n");
        printf("Safe Sequence: ");

        for(int i=0;i<n;i++)
            printf("P%d ",safe[i]);
    }
    else
    {
        printf("System is in Deadlock State\n");
    }

    return 0;
}