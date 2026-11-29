#include<stdio.h>
int main()
{
    int Arr[6]={10,20,30,40,50};
    int loc,ele,i,n;
    printf("enter the location:\n");
    scanf("%d",&loc);
    printf("enter the number :\n");
    scanf("%d",&ele);
    for(i=0;i>loc)
    {
        Arr[i]=Arr[i-1];
    }
        Arr[loc]=ele;
        for(i=0;i<6;i++)
        {
            printf("%d",Arr[i])
        }
        return 0;
        }