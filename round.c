#include <stdio.h>

int main()
{
    int n, tq;

    printf("Enter number of processes: ");
    scanf("%d",&n);

    int bt[n], rt[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter Burst Time of P%d: ",i+1);
        scanf("%d",&bt[i]);
        rt[i]=bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d",&tq);

    int time=0, remain=n;
    int wt[n], tat[n];

    while(remain>0)
    {
        for(int i=0;i<n;i++)
        {
            if(rt[i]>0)
            {
                if(rt[i]<=tq)
                {
                    time += rt[i];
                    rt[i]=0;
                    tat[i]=time;
                    wt[i]=tat[i]-bt[i];
                    remain--;
                }
                else
                {
                    time += tq;
                    rt[i]-=tq;
                }
            }
        }
    }

    float avgwt=0,avgtat=0;

    printf("\nProcess\tBT\tWT\tTAT\n");

    for(int i=0;i<n;i++)
    {
        avgwt+=wt[i];
        avgtat+=tat[i];

        printf("P%d\t%d\t%d\t%d\n",
               i+1,bt[i],wt[i],tat[i]);
    }

    printf("\nAverage Waiting Time = %.2f",avgwt/n);
    printf("\nAverage Turnaround Time = %.2f\n",avgtat/n);

    return 0;
}