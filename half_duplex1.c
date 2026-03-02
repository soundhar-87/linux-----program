#include<stdio.h>
#include<sys/stat.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	int fd;
	char ch[20],str[20];
	mkfifo("half",0664);
	fd=open("half",O_RDWR);
	if(fd<0)
	{
		perror("pipe");
		return 0;
	}
	while(1)
	{
		printf("Enter the string in process-1: ");
		scanf("%s",ch);
		write(fd,ch,sizeof(ch));
		sleep(1);
		read(fd,str,sizeof(str));
		printf("in process-1: %s\n",str);
	}
}

