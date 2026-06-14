#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    int bt[n], rt[n], wt[n], tat[n], at[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter Arrival Time and Burst Time of P%d: ",i+1);
        scanf("%d%d",&at[i],&bt[i]);
        rt[i]=bt[i];
    }

    int complete=0,t=0,minm,shortest=-1;
    float avgwt=0,avgtat=0;

    while(complete!=n)
    {
        minm=9999;
        shortest=-1;

        for(int i=0;i<n;i++)
        {
            if(at[i]<=t && rt[i]>0 && rt[i]<minm)
            {
                minm=rt[i];
                shortest=i;
            }
        }

        if(shortest==-1)
        {
            t++;
            continue;
        }

        rt[shortest]--;

        if(rt[shortest]==0)
        {
            complete++;

            int finish=t+1;

            wt[shortest]=finish-bt[shortest]-at[shortest];

            if(wt[shortest]<0)
                wt[shortest]=0;

            tat[shortest]=bt[shortest]+wt[shortest];
        }

        t++;
    }

    printf("\nProcess\tAT\tBT\tWT\tTAT\n");

    for(int i=0;i<n;i++)
    {
        avgwt+=wt[i];
        avgtat+=tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\n",
               i+1,at[i],bt[i],wt[i],tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f",avgwt/n);
    printf("\nAverage Turnaround Time = %.2f\n",avgtat/n);

    return 0;
}