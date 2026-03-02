#include<stdio.h>
#include<sys/stat.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	int fd;
	char s[20];
	mkfifo("fifo",0664);
	fd=open("fifo",O_WRONLY);
	if(fd<0)
	{
		perror("pipe");
		return 0;
	}
	while(1)
	{
	printf("enter the string: ");
	scanf("%s",s);
	write(fd,s,sizeof(s));
	}
}

