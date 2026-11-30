#include<stdio.h>
#include<string.h>
char S[100];

int is_palindrome(char S[])
{
    int i,len=strlen(S);
    for(int i=0;i<len/2;i++)
    {
        if(S[i]!=S[len-1-i])
        {
            return 0;
        }
    }
        return 1;
    }
int main()
{
      scanf("%s",S);
   if(is_palindrome(S))
   printf("Palindrome");
   else
   printf("Not Palindrome");
   return 0;
}