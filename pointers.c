//pointers
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10;
	int *p;
	p=&a;
	printf("sizeof pointer is:%d",sizeof (p));
	printf("\n value of p is:%x",p);
	printf("\n addres of a is:%x",&a);
	printf("\n value of a is:%d",p);
}*/
//pointers double pointer
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10;
	int *p;
	int **q;
	p=&a;
	q=&p;
	printf("sizeof pointer is:%d",sizeof (p));
	printf("\n value of p is:%x",p); //addres of a
	printf("\n addres of p is:%x",&p); //addres of p
    printf("\n addres of a is:%x",&a);//addres of a
	printf("\n value of q is:%d",q);//pointer addres
    printf("\n addres of q is:%x",&q);//double pointer addres
    printf("\n value of a is:%d",**q);//var value
}*/ 
// prime or not
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10;
	printf("Enter a value:");
	scanf("%d",&a);
	int *p;
	p=&a;
	if(*p%2==0)
	{
		printf("even");
	}
	else
	{
		printf("odd");
	}	
}*/
// WAP to find even or odd double
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10;
	printf("Enter a value:");
	scanf("%d",&a);
	int *p;
	int **q;
	p=&a;
	q=&p;
	if(**q%2==0)
	{
		printf("even");
	}
	else
	{
		printf("odd");
	}	
}*/

//wap to print sum of numbers using pointer
/*#include<stdio.h>
#include<stdlib.h>
int main() 
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b); // Input two numbers

    int *p1 = &a; // Pointer to the first number
    int *p2 = &b; // Pointer to the second number

    int sum = *p1 + *p2; // Calculate sum using dereferenced pointers

    printf("The sum of %d and %d is: %d\n", *p1, *p2, sum);

    return 0;
}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int sum=*p+*q;
	printf("%d",sum);
	return 0;
}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int subtraction=*p-*q;
	printf("%d",subtraction);
	return 0;
}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int sum=*p+*q;
	printf("sum is :%d",sum);
	printf("\n%x",p);
	p=++p;
	printf("\n updated p is:%x",p);
	return 0;
}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int sub=*p-*q;
	printf("sub is :%d",sub);
	printf("\n%x",p);
	p=--p;
	printf("\n updated p is:%x",p);
	return 0;

}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int sum=*p+*q;
	printf("sum is :%d",sum);
	printf("\n%x",p);
	p++;
	printf("\n updated p is:%x",p);
	if(*p=*q)
	{
		printf("\nequal");
	}
	else
	{
		printf("\n not equal");
	}
	return 0;
}*/
/*#include<stdio.h>
#include<stdio.h>
int main()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	int sum=*p+*q;
	printf("sum is :%d",sum);
	printf("\n%x",p);
	p++;
	printf("\n updated p is:%x",p);
	if(&p==&q)
	{
		printf("\nequal");
	}
	else
	{
		printf("\n not equal");
	}
	return 0;
}*/
//WAP null pointer
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p=NULL;
	printf("the value of p is:%d",p);
	printf("\n size is: %d",sizeof(p));
}*/
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p;
	printf("the value of p is:%d",p);
	printf("\n size is: %d",sizeof(p));
}
