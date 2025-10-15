#include<stdio.h>
int main()
{
	int i,j,a[10],t,n;
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter values in an array:");
	for(i=0;i<n;i++)
	{
		for(j=i+1;j<n;j++);
		{
			if(a[j]<a[i])
			{
		t=a[i];
		a[i]=a[j];
		a[j]=t;	
		}
	}
}
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}return 0;
}
