#include<stdio.h>
#include<string.h>
int my_strncmp(char *,char *,size_t n);
int main()
{
	char s1[20],s2[20];
	puts("Enter the String1");
	scanf("%s",s1);

	puts("Enter the string2");
	scanf("%s",s2);

	int n;
	puts("Enter the integer");
	scanf("%d",&n);

	int r=my_strncmp(s1,s2,n);

	if(r==0)
	{
		printf("String1 and string2 are equal\n");
	}
	else if(r>0)
	{
		printf("String1 is greater and String2 is smaller\n");
	}
	else
	{
		printf("String2 is greater and String1 is smaller\n");
	}
}
int my_strncmp(char *p,char *q,size_t n)
{
	int i;
	for(i=0;(i<n)&&(p[i]!='\0')&&(p[i]==q[i]);i++);

	if(i==n)
	{
		return 0;
	}
	else
	{
		return p[i]-q[i];
	}
}

