#include<stdio.h>
#include<string.h>
char *my_strchr(char *,char);
int main()
{
	char s[20],ch;
	puts("Enter the String");
	scanf("%s",s);

	puts("Enter the charcter");
	scanf(" %c",&ch);

	char *p=my_strchr(s,ch);

	if(p==NULL)
	{
		printf("The character is not found\n");
	}
	else
	{
		printf("Your character is found %s\n",p);
	}
}
char *my_strchr(char *p,char c)
{
	int i;
	for(i=0;p[i];i++)
	{
		if(p[i]==c)
		{
			return p+i;
		}
	}
	return NULL;
}
