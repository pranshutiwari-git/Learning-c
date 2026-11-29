//  Fibonacci series (first 10 terms).
// Solution:

#include<stdio.h>
int main()
{
    int a = 0, b = 1,x, t; 
    printf("Enter the number of terms: \n");
    scanf("%d",&t);
    printf("%d %d",a,b);
    for(int i=1; i<t; i++)
    {if
    {
        x = a + b;
        a = b;
        b = x;
        printf("%d",x);    }
return 0;

}