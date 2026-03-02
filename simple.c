#include<stdio.h>
#include<unistd.h>
int main()
{
	int fd[2];
	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}
	printf("fd[0]=%d fd[1]=%d\n",fd[0],fd[1]);
	if(fork()==0)
	{
		while(1)
		{
		char a[20];
		read(fd[0],a,sizeof(a));
		printf("in child process: %s\n",a);
		}
	}
	else
	{
		while(1)
		{
		char b[20];
		printf("in parent:");
		scanf("%s",b);
		write(fd[1],b,sizeof(b));
		sleep(1);
		}
	}
}
