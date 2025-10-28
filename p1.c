#include<stdio.h>
#include<string.h>
size_t my_strlen(char *p);
int main()
{
	char str[20];
	puts("Enter the string");
	scanf("%s",str);

	int n=my_strlen(str);
	printf("String length : %d\n",n);
	printf("Size of the string: %d\n",sizeof str);

}
size_t my_strlen(char *p)
{
	int i;
	for(i=0;p[i];i++);
	return i;
}

