#include<stdio.h>
#include<sys/types.h>
#include<dirent.h>
int main(int argc,char*argv[])
{
	if(argc!=2)
	{
		printf("usage: ./a.out filemane\n");
		return 0;
	}
	DIR*df=opendir(argv[1]);
	if(df==NULL)
		printf("director not found\n");
	else
		printf("directory is found\n");

}
