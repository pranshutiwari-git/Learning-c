# include<stdio.h>
int main()
{
    int n,i;
    int fib(int n);
    printf("enter the number of terms :");
    scanf("%d",&n);
    printf("the fibonacci series is :");
    for(i=0;i<n;i++)
    {
        printf("%d",fib(i));
    }
    return 0;
}
int fib(int n)
    {
        if (n<=1)
        
            return n;

        return fib(n-1)+fib(n-2);
        
    }
