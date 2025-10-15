/*//WAP to pass pointer to function to perform addition
#include<stdio.h>
int add(int*,int*);
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int res=add(&a,&b);
	printf("sum is:%d",res);
	return 0;
}
int add(int*p, int*q)
{
	int sum=*p+*q;
	return sum;
}*/
//WAP to check largest among to using (function to pointer) return function
/*
#include<stdio.h>
int *largest(int*,int*);
int main()
{
	int a,b,*p,*q;
	printf("enter two values:");
	scanf("%d %d",&a,&b);
	p=&a;
	q=&b;
	int large=*largest(&a,&b);
	printf("largest is %d:",largest);
	return 0; 
}
int *largest(int*p,int*q)
{
	if(*p>*q)
		return p;
	else return q;
}*/
/*//array to pointer
#include<stdio.h>
int main()
{
	int arr[50],i,n,*p;
	printf("enter n value:");
	scanf("%d",&n);
	printf("enter array elements:");
	
	p=arr;
	for(i=0;i<n;i++)
	{
		scanf("%d",(p+i));//reading values at address
	}
	for(i=0;i<n;i++)
	{
		printf("\n %d",(p+i));//print address of pointer to array index
	}
	for(i=0;i<n;i++)
	{
		printf("\n %d",*(p+i));//value of pointer to array
	}	
}*/
/*//pointer to string
#include<stdio.h>
#include<string.h>
int main()
{
	char str[]="Reethu";
	char *p;
	int i;
	p=&str;
	printf("string is :%s",p);	
	for(i=0;str[i]!='\0';i++)
	{
		printf("%c",*p);
		p++;
	}
}*/
/*//string pointer
#include<stdio.h>
int main()
{
	char *fruit[5]={"apple","mango","pine apple","grapes","straberry"};
	int i;
	for(i=0;i<5;i++)
	{
	printf("\n %s",fruit[i]);
	}
	return 0;
}*/
/*//malloc in dynamic memory allacation
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p,n,i;
	printf("enter number of elements:");
	scanf("%d",&n);
	p=(int*)malloc(n*sizeof(int));
	if(p==NULL)
	{
		printf("memory allocation not possible:");
		exit(0);
	}
	else
	{
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			scanf("%d",(p+i));
		}
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			printf("%d\t",*(p+i));
		}
	}
}*/
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p,n,i;
	printf("enter number of elements:");
	scanf("%d",&n);
	p=(int*)calloc(5,sizeof(int));
	if(p==NULL)
	{
		printf("memory allocation not possible:");
		exit(0);
	}
	else
	{
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			scanf("%d",(p+i));
		}
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			printf("%d\t",*(p+i));
		}
	}
}*/
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p,n,i;
	printf("enter number of elements:");
	scanf("%d",&n);
	p=(int*)realloc(n*sizeof(int));
	if(p==NULL)
	{
		printf("memory allocation not possible:");
		exit(0);
	}
	else
	{
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			scanf("%d",(p+i));
		}
		printf("\nenter array elements");
		for(i=0;i<n;i++)
		{
			printf("%d\t",*(p+i));
		}
	}
}
