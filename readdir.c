#include<stdio.h>
#include<sys/types.h>
#include<dirent.h>
int main(int argc,char*argv[])
{
	if(argc!=2)
	{
		printf("usage: ./a.out filename\n");
		return 0;
	}
	DIR*df=opendir(argv[1]);
	if(df==NULL)
	{
		printf("NO file Found find\n");
		return 0;
	}
	struct dirent *p;
	while(p=readdir(df))
	printf("%s\n",p->d_name);
}	
