#include<stdio.h>
#include<string.h>
void* my_strncpy(char *,const char  *,size_t n);
int main()
{
	//int n;
	char s[20],d[20];
	puts("Enter the source string");
	scanf("%s",s);
	int n;
	puts("Enter the integer");
	scanf("%d",&n);


	char *p=my_strncpy(d,s,n);
	//d[n]='\0';

	printf("Source = %s\n",s);
	printf("destination = %s\n",p);
	printf("p=%s\n",p);
}
void* my_strncpy(char *p,const char *q,size_t n)
{
	int i;
	for(i=0;(i<n&&p[i]=q[i]);i++);
	p[i]='\0';
	return p;
}

