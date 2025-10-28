#include<stdio.h>
#include<string.h>
int my_strcmp(char *,char *);
int main()
{
	char s[20],s1[20];
	puts("Enter the first String");
	scanf("%s",s);

	puts("Enter the second string");
	scanf("%s",s1);

	int r=my_strcmp(s,s1);

	if(r==0)
	{
		printf("Strings are equal\n");
	}
	else if(r>0)
	{
		printf("String1 is greater and string2 is smaller\n");
	}
	else
	{
		printf("String is smaller and string 2 is greater\n");
	}
}
int my_strcmp(char *p,char *q)
{
	int i;
	for(i=0;(p[i]!='\0')&&(p[i]==q[i]);i++);

	return p[i]-q[i];
}
#include<stdio.h>
#include<string.h>
/*int my_strcmp(char *,char *);
int main()
{
	char s1[20],s2[20];
	printf("Enter the strings\n");
	scanf("%s%s",s1,s2);

	//int r = strcmp(s1,s2);
	int r = my_strcmp(s1,s2);

	if(r == 0)
	printf("strings are equal\n");
	else if(r > 0)
	printf("s1 is greater, s2 is smaller\n");
	else
	printf("s1 is smaller, s2 is greater\n");
}
int my_strcmp(char *p,char *q)
{
	int i;
	for(i=0;(p[i]!='\0')&&(p[i]==q[i]);i++);

	return p[i]-q[i];
}
*/

