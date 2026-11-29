# include<stdio.h>
int main()
{
    int n,i,j,k;
    char pattern[n];
    printf("enter the size:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter the value is %d\n",i);
        scanf(" %c",&pattern[i]);
    }   
    // for(j=0;j<n;i++)
    //     {
    //         for(k=0;k<=j;k++)
    //         {
    //         printf("%c",pattern[k]);
    //         }
    //         printf("\n");
    //     }
        return 0;
    }
