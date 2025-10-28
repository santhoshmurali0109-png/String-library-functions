#include<stdio.h>
#include<string.h>
char* my_strcpy(char *,const char*);
int main()
{
	char s[20],d[20];
	puts("Enter the String");
	scanf("%s",s);

	char *p =my_strcpy(d,s);

	printf("source=%s\n",s);
	printf("Destination=%s\n",p);
	printf("P=%s\n",p);
}
char* my_strcpy(char *p, const char *q)
{
	int i;
	for(i=0;p[i]=q[i];i++);
	return p;
}
