#include<stdio.h>
#include<string.h>
int main()
{
	char name[50];
	printf("Enter your name:");
	gets(name);  //reads string from user
	//printf("your name is:");
	puts("your name is:");
	puts(name);
	return 0;
}
