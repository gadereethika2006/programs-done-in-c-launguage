#include<stdio.h>
int main()
{
	int calci,a,b;
	printf("enter a,b values:");
	scanf("%d%d",&a,&b);
	printf("enter 1to 4 numbers:");
	scanf("%d",&calci);
	switch(calci)
	{
	
	case 1:
	printf("adittion %d",a+b);
	break;
	case 2:
	printf("subtraction %d",a-b);
	break;
	case 3:
	printf("multiplication %d",a*b);
	break;
	case 4:
	printf("division %d",a/b);
	break;
	default:
		printf("invalid input");
		break;
} 
		return 0;
}
