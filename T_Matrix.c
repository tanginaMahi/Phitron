#include<stdio.h>
#include<stdlib.h>
int main()
{
   int n;
   scanf("%d",&n);
   int a[n][n];
   int primary=0;
   int second=0;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
        if(i==j)
        {
            primary=primary+a[i][j];
        }
        if(i+j==n-1)
        {
            second=second+a[i][j];
        }
    }
   }
   int diff=abs(primary-second);
   printf("%d\n",diff);
   return 0;
}

