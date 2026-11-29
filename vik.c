#include <stdio.h> 
int main() {
    int n,i;
    int pattern[n];
    printf("enter size for array:\n");
    scanf("%d",&n);
        for (i=0 ; i<n ; i++) 
        {
            scanf("%d",&pattern[i]);
            printf("enter the %d value:",i);
        }
        for (int j=0 ; j<n ; j++) {
            printf("%d\n",pattern[j]);
        }
        return 0;
}