#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    while(T--)
    {
   char s[10001];
   int cap=0;
   int sml=0;
   int dis=0;
   scanf("%s",s);

   for(int i=0;s[i]!='\0';i++)
   {
    if(s[i]>='A' && s[i]<='Z')
    {
        cap++;
    }
    else if(s[i]>='a' && s[i]<='z')
    {
        sml++;
    }
    else if(s[i]>='0' && s[i]<='9')
    {
        dis++;
    }
}
printf("%d %d %d\n", cap, sml, dis);
}
   return 0;
}