#include<stdio.h>
int main()
{
	int a,i,count=0;
	printf("Enter the number:");
	scanf("%d",&a);
	int *p;
	p=&a;
	for(i=1;i<=a;i++)
	{
		if(*p%i==0)
		{
			count=count+1;
		}
	}
	if(count==2)
		{
			printf("Prime");
			
		}
		else
		{
			printf("Not prime");
		}
	
}
