//largest 
#include<stdio.h>
int main()
{
	int i,largest,n,arr[10];
	printf("enter no. of array elements");
	scanf("%d",&n);
	printf("entered array elements are:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	largest=arr[0];
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
		if(largest<arr[i])
		{
			largest=arr[i];
		}
	}
	printf("largest element is:%d",largest);
	return 0;	
}
