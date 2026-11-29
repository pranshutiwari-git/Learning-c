#include<stdio.h>
int main()
{
    int n,R;
    int fact(int n);
    printf("enter the number :\n");
    scanf("%d",&n);
    R= fact(n);
    printf("the factorial is %d",R);
    return 0;
}
int fact(int n)    
{
    if (n==1)
    {
        return 1;
    }else
    {
        return n*fact(n-1);
    }

}