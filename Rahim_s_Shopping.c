#include<stdio.h>
int main()
{
   int n ,k ;
   scanf("%d %d",&n,&k);
   int a[n];
   for(int i=0;i<n;i++)
   {
    scanf("%d",&a[i]);
   }
   int ans=-1;
   for(int i=0;i<n;i++)
   {
    int current_value=a[i];
    if(current_value<=k)
    {
        if(ans<current_value)
        {
         ans= current_value;
        }  
    }

   }
   printf("%d", ans);
   return 0;
}