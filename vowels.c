
#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
    int i,vowels,consonants;
	i=vowels=consonants=0;
	printf("enter any string:");
	get(str);
	while(str[i] !='\0')
	{
		if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='U'||str[i]=='O')
		if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='u'||str[i]=='o')
		{
			vowels++;
		}
		else
	consonants++;
	i++;
    }
	else
	consonants++;
	i++;
	}
	printf("the no. of vowels %d",vowels);
	printf("the no. of consonants %d",consonants);
}
