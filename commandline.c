#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student
{
	char name[30];
	int m1,m2,m3,m4;
	float total;
};
int main(int argc,char*argv[])
{
	struct student s;
	if(argc>=6)
	{
		strcpy(s.name,argv[1]);
		s.m1=atoi(argv[2]);
		s.m2=atoi(argv[3]);
		s.m3=atoi(argv[4]);
		s.m4=atoi(argv[5]);
		s.total=s.m1+s.m2+s.m3+s.m4;
		printf("\n%s\n%.2f",s.name,s.total);
		
	}
	else
	{
		printf("please provide atleast 6 args");
	}
	return 0;
}
