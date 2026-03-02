#include<stdio.h>
int add(int,int);
int sub(int,int);
int main()
{
	int a,b;
	printf("Enter the number: ");
	scanf("%d%d",&a,&b);
	printf("add:%d\n",add(a,b));
	printf("sub:%d\n",add(a,b));
}
