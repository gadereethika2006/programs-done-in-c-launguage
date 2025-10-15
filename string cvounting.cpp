#include<stdio.h>
int main()
{
	char s[10];
	int a=0,b=0,i;
	printf("enter string:");
	scanf("%s",&s);
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]>='a'&&s[i]<='z')
		{
			a++;
		}
		else if(s[i]>='A' && s[i]<='Z')
		{
			b++;
		}
	}
	printf("%d  %d",a,b);
	return 0;
	
}
