#include<stdio.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main()
{
	int fd;
	char s1[20];
	mkfifo("fifo",0664);
	fd=open("fifo",O_RDONLY);
	if(fd<0)
	{
		perror("pipe");
		return 0;
	}
	while(1)
	{
	read(fd,s1,sizeof(s1));
	printf("in process=%s\n",s1);
	}
}

