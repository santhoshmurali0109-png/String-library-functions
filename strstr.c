#include<stdio.h>
#include<string.h>
char *my_strstr(char *,char *);
int main()
{
	char s[20],ss[20];
	puts("Enter the String");
	scanf("%s",s);

	puts("Enter the substring");
	scanf("%s",ss);

	char *p=my_strstr(s,ss);

	if(p==NULL)
	{
		printf("Substring doesnot found\n");
	}
	else
	{
		printf("Substring found in your string ------ %s\n",p);
	}
}
char *my_strstr(char *p,char *q)
{
	int i,j;
	for(i=0;p[i];i++)
	{
		if(q[0]==p[i])
		{
			for(j=1;q[i];j++)
			{
				if(p[i+j]!=q[j])
				{
					break;
				}
			}
			if(q[j]=='\0')
			{
				return p+i;
			}
		}
	}
	return NULL;
}

