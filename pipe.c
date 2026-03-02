#include<stdio.h>
#include<unistd.h>
int main()
{
	int fd[2],count=0;
	char ch='A';
	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}
	while(write(fd[1],&ch,1)!=-1)
	{
		count++;
		printf("pipe size=%d\n",count);
	}
}

