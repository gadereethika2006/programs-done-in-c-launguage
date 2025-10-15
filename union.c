//
/*#include<stdio.h>
#include<string.h>
union employee
{
	char name[10];
	int id;
};
int main()
{
	union employee e1;
	printf("enter the name of employee:");
	scanf(" %s",&e1.name);
	printf("enter the id :");
	scanf("%d",&e1.id);
	printf("\n employee data is:");
	printf("\n name is:%s",e1.name);
	printf("\n id is:%d",e1.id );
	return 0;
	
}*/
/*//wap to create a union book pages,name,coast read the value dynamicaly and read
#include<stdio.h>
#include<string.h>
union book
{
	int pages;
	float cost;
	char name[100];	
} ;
int main()
{ 
	union book b1;
	printf("enter no. of pages:");
	scanf("%d",&b1.pages);
	printf("enter the cost:");
	scanf("%f",&b1.cost);
	printf("name of the  book:");
	scanf(" %s",&b1.name);
	printf("\n book information:");#include<stdio.h>
#include<string.h>
union book
{
	int pages;
	float cost;
	char name[100];	
} ;
int main()
{
	union book b1;
	printf("enter no. of pages:");
	scanf("%d",&b1.pages);
	printf("enter the cost:");
	scanf("%f",&b1.cost);
	printf("name of the  book:");
	scanf(" %s",&b1.name);
	printf("\n book information:");
	printf("\n pages is :%d",b1.pages);
	printf("\n cost is:%.2f",b1.cost);
	printf("\n name is: %s",b1.name);
	return 0;
}
	printf("\n pages is :%d",b1.pages);
	printf("\n cost is:%.2f",b1.cost);
	printf("\n name is: %s",b1.name);
	return 0;
}*/
//wap to read members of stuctutre as marks dynamically find avg
#include<stdio.h>
#include<string.h>
struct student
{
	int marks;
};
int main()
{
	struct student s[10];
	int i,sum=0;
	float avg;
	struct student
}

