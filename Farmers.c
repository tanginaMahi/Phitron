#include<stdio.h>
int main()
{
   int T,M1,M2,D;
   scanf("%d",&T);
   while(T--)
   {
    scanf("%d %d %d",&M1,&M2,&D);
    int newday = (M1*D)/(M1+M2);
    int ans = D-newday;
    printf("%d\n",ans);
   }
   return 0;
}