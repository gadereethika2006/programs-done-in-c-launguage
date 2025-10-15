#include<stdio.h>
int main()
{
	int i,n,l,m,f,a[100],s;
	printf("enter size of array");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++)
	{
	
		scanf("%d",&a[i]);
    }
	printf("enter search value");
	scanf("%d",&s);
	f=0;
	l=n-1;
	m=(l+f)/2;
	while(f<=l)
	{
		if(a[m]<s)
		f=m+1;
		else if(a[m]==s)
		{
		printf("%dand %d",s,m+1);
		break;
	}
	else
	l=m-1;
	m=(f+l)/2;
}
if(f<l)
printf("not found");
return 0;
	
}
