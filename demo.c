#include <stdio.h>

int main() {
    int choice;

    do {
        int p, r, i, j, k;
        int alloc[5][5], max[5][5], need[5][5];
        int avail[5], finish[5]={0}, safe[5], count=0;

        printf("\nEnter number of departments: ");
        scanf("%d",&p);

        printf("Enter number of resources: ");
        scanf("%d",&r);

        printf("Enter Allocation Matrix:\n");
        for(i=0;i<p;i++)
            for(j=0;j<r;j++)
                scanf("%d",&alloc[i][j]);

        printf("Enter Maximum Matrix:\n");
        for(i=0;i<p;i++)
            for(j=0;j<r;j++)
                scanf("%d",&max[i][j]);

        printf("Enter Available Resources:\n");
        for(i=0;i<r;i++)
            scanf("%d",&avail[i]);

        // Need Calculation
        for(i=0;i<p;i++)
            for(j=0;j<r;j++)
                need[i][j]=max[i][j]-alloc[i][j];

        // Banker's Algorithm
        for(k=0;k<p;k++){
            for(i=0;i<p;i++){
                if(finish[i]==0){
                    int flag=1;

                    for(j=0;j<r;j++){
                        if(need[i][j] > avail[j]){
                            flag=0;
                            break;
                        }
                    }

                    if(flag==1){
                        for(j=0;j<r;j++)
                            avail[j] += alloc[i][j];

                        safe[count++] = i;
                        finish[i] = 1;
                    }
                }
            }
        }

        // Output
        if(count==p) {
            printf("System is Safe\nSafe Sequence: ");
            for(i=0;i<p;i++){
                printf("D%d", safe[i]+1);
                if(i != p-1)   
                    printf(" -> ");
            }
        } else {
            printf("System is Unsafe");
        }

        printf("\n\nDo you want to continue? (1=Yes / 0=No): ");
        scanf("%d",&choice);

    } while(choice == 1);

    return 0;
}