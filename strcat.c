#include<stdio.h>
#include<string.h>
void *my_strcat(char *,char *);
int main()
{
	char s[20],d[20];
	printf("Enter the source string");
	scanf("%s",s);

	printf("Enter the destination string");
	scanf("%s",d);

	char *p=my_strcat(d,s);

	printf("Source = %s\n",s);
	printf("Destination = %s\n",d);
	printf("P=%s\n",p);
}
void *my_strcat(char *p,char *q)
{
	int i,j;
	for(i=0;p[i];i++);
	for(j=0;p[i]=q[j];j++,i++);
	
	return p;
}

