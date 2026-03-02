#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	int fd2,fd1=open("temp.txt",O_WRONLY|O_CREAT|O_TRUNC,0664);
	if(fd1<0)
	{
		perror("open");
		return 0;
	}
	//close(2);
	fd2=dup2(fd1,1);
	printf("fd1 = %d\n",fd1);
	printf("fd2 = %d\n",fd2);
	write(fd1,"hai\n",3);
	write(fd2,"hello\n",6);
}
