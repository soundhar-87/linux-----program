#include<stdio.h>
int fabio(int,int);
int main()
{
	int num=10000,r=1;
	int res=fabio(num,r);
	printf("%d\n",res);
}
int fabio(int num,int r)
{
	if(num!=0)
	{
		r=r*num;
		return fabio(--num,r);
	}
	else
		return r;
}

