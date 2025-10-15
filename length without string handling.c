#include<stdio.h>
int main()
{
	char S1[100];
	int i,len=0;
	printf("Enter the string:");
	scanf("%[^\n]s",S1);
	for(i=0;S1[i]!='\0';i++)
	{
		len++;
	}
	printf("The length of the string is %d\n",len);
	return 0;
}
