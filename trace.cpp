#include<stdio.h>
int main()
{
	int i,j,m,n,a[10][10],t=0;
	printf("enter m,n,values");
	scanf("%d%d",&m,&n);
	printf("enter m1 elements:");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
for(i=0;i<m;i++)
{
	for(j=0;j<n;j++)
	{
		if(i==j)
		{
			t=t+a[i][j];
		}
	}
}
printf("%d",t);

return 0;
}

	
		
