//wap to know the length of the string without using string handling functions
#include<stdio.h>
#include<string.h>
int main()
{
/*{
	char s[20];
	int a=0;
	printf("enter string:");
	scanf("%s",&s);
  while(s[a]!='\0')
	{
	a++;
	}
	printf(" length is:%d",a);
	return 0;
}*/
//wap to  concatenation of strings
/*char s1[20],s2[20];
	int i=0,j=0;
	printf("enter  first string:");
	scanf("%s",&s1);
	printf("enter second string:");
		scanf("%s",&s2);
  while(s1[i]!='\0')
   i++;
   while(s2[j]!='\0')
   {
   	s1[i]=s2[j];
   	j++;
   	i++;
   }
  s1[i]='\0';
   printf("concatenation is:%s",s1);
	return 0;
}*/
//wap to compare the strings without string handling functions
/*char s1[20],s2[20],s3;
int i,j,cmp=0;
printf("enter  first string:");
	scanf("%s",&s1);
	printf("enter second string:");
		scanf("%s",&s2);
	for(i=0;s1[i]!='\0';i++)
		{
		for(j=0;s2[j]!='\0';j++)
		{
		 if(s1[i]>s2[j])
		 {
		 cmp=1;	
        	}
        	if(s1[i]<s2[j])
        	{
        		cmp=-1;
			}
			else
			{
				cmp=0;
			}
		}
		
		}
		printf("comparision is:%d",cmp);
		return 0;
	}*/
	//wap to copy the strings
/*	char s1[20],s2[20];
	int i;
	printf("enter  first string:");
	scanf("%s",s1);
 for(i=0;s1[i]!='\0';i++)
 {
 	s2[i]=s1[i];
 }
 printf("copied string is:%s",s2);
  return 0;
}*/
//wap to print lowercase letters of string
 /*char s[20];
 int i;
 printf("enter string:");
 scanf("%s",s);
 for(i=0;s[i]!='\0';i++)
 {
 	if(s[i]>=65&&s[i]<=90)
 	{
 		s[i]=s[i]+32;
	 }
 }
 printf("lowercase string is:%s",s);
  return 0;
}*/
//wap to  print uppercase string
char s[20],temp;
 int i,len;
 printf("enter string:");
 scanf("%s",s);
 len=strlen(s)-1;
 for(i=0;i<strlen(s)/2;i++)
 {
   temp=s[i];
   s[i]=s[len];
   s[len--]=temp;
 }
 printf("reverse of a string is:%s",s);
  return 0;
}
