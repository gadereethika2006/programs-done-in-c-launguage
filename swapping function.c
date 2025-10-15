//call by value using function swapping
#include<stdio.h>
int swaping(int*,int*);
int main()
{
	int a=100,b=200;
	printf("before swapping:%d\n %d",&a,&b);
	swaping(&a,&b);
	printf("after swaping:%d\n %d",&a,&b);
}
int swaping(int* a,int* b)
{
	int temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
