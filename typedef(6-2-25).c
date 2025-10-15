/*#include<stdio.h>
#include<string.h>
typedef struct student 
{
	int rollno;
	char name[10];
	
};
int main()
{
	typedef struct student stud;
	stud s1;
	s1.rollno=200;
	strcpy(s1.name,"chiru");
	printf("rollno is:%d",s1.rollno);
	printf("\nname is:%s",s1.name);
}*/
/*//BIT FIELD
#include<stdio.h>
struct date
{
	int d:4;
	int m:5;
	int y;
};
int main()
{
	struct date doj={6,10,2006};
	printf(" %d/%d/%d",doj.d,doj.m,doj.y);
	printf("\n sizeof bitfield:%d",sizeof(doj));
}*/
//enumeration
/*#include<stdio.h>
int main()
{
	enum week{sun,mon,tue,wed,thu,fri,sat};
	enum week day;
	day=thu;
	printf("%d",day);
	return 0;	
}*/

#include<stdio.h>
int main()
{
	enum week{sun,mon,tue,wed,thu,fri,sat};
	enum week day;
	//day=thu;
	int i;
	for(i=sun;i<=sat;i++)
	{
		printf("%d",i);
	}
	return 0;	
}
