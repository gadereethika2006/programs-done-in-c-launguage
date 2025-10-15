#include<stdio.h>
int main()
{
	int n,p,sum=0,r;
	printf("enter n value:");
	scanf("%d",&n);
	p=n;
	while(n!=0){
	r=n%10;
	sum=sum+r*r*r;
	n=n/10;
}
		if(sum==p)
		{
			printf("%d is a armstrong",p);
		}	
	else
	{
		printf("not a armstrong");
	}

	return 0;

}
