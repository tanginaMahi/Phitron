#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);
   int small=1,large=n;
   for(int i=1;i<=n;i++)
   {
    if(i%2==0)
    {
        printf("%d ",large);
        large--;
    }
    else{
        printf("%d " ,small);
        small++;
    }
   }
   printf("\n");
   return 0;
}