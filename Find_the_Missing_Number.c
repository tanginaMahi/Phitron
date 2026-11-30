#include<stdio.h>
int main()
{
   int t;
   scanf("%d",&t);
   while(t--)
   {
    long long M,A,B,C;
    scanf("%lld %lld %lld %lld",&M,&A,&B,&C);
    long long mul=A*B*C;
    if(M % mul==0)
    {
     long long x=M/mul;
    printf("%lld\n", x); 
    }
    else
    {
        printf("-1\n");
    }
   }
   return 0;
}