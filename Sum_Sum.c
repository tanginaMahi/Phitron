#include<stdio.h>
int main()
{
   int n;
   scanf("%d",&n);
   int pos=0,neg=0;
   for(int i=0;i<n;i++)
   {
    int v;
    scanf("%d",&v);
    if(v>0)
    {
        pos=pos+v;
    }
    else if(v<0)
    {
        neg=neg+v;
    }
   }
   printf("%d %d",pos,neg);
   return 0;
}