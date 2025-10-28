#include<stdio.h>
#include<string.h>
char *my_strncat(char *,const char *,size_t n);
int main()
{
        char s[20],d[20];
	int n;
        puts("Enter the source string");
        scanf("%s",s);

        puts("Enter the destination string");
        scanf("%s",d);

	puts("Enter the number");
	scanf("%d",&n);

        char *p=my_strncat(d,s,n);
//	d[n]='\0';

        printf("Source = %s\n",s);
        printf("Destination = %s\n",d);
//	d[n]='\0';
        printf("P=%s\n",p);
}
char *my_strncat(char *p,const char *q,size_t n)
{
        int i,j;
        for(i=0;p[i];i++);
        for(j=0;(j<n&&(p[i]=q[j]));j++,i++);
	p[i]='\0';
        return p;
}
