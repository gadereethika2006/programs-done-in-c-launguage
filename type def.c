/*//type def
#include<stdio.h>
#include<string.h>
typedef struct student
{
	int rollno;
	char name[10];
};
int main()
{
	typedef student stud;
	stud s1;
	s1.rollno=200;
	strcpy(s1.name,"chiru");
	printf("rollno is:%d",s1.rollno);
	printf("\nname is:%s",s1.name);
}*/
#include<stdio.h>
#include<string.h>
typedef struct student 
{
	int rollno;
	char name[10];
	
};
int main()
{
	typedef student stud;
	stud s1;
	s1.rollno=200;
	strcpy(s1.name,"chiru");
	printf("rollno is:%d",s1.rollno);
	printf("\nname is:%s",s1.name);
}

