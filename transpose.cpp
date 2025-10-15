#include<stdio.h>
int main()
{
	int i,j,m,n,a[10][10],b[10][10];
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
		b[i][j]=a[j][i];
	}
}
for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d\t",b[i][j]);
	 }
	 printf("\n");
}
return 0;
}
