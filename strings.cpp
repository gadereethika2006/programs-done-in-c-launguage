#include<stdio.h>
#include<string.h>
int main()
{
 char a,b,s[10];
 printf("enter string:");
 scanf("%s",&s);
 a=strrev(s);
 b=strlen(s);
 printf("%s\n %d",a,b);
 return 0;
}

