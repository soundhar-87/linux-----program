#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<signal.h>
int main(int argc,char*argv[])
{
	if(argc!=0)
	{
		printf("kill pid..\n");
		return 0;
	}
	if(kill(atoi(argv[2]),atoi(argv[1]))<0)
		perror("kill");
}
