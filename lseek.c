#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	int fd=open("temp.txt",O_RDONLY);
	if(fd<0)
	{
		perror("open");
		return 0;
	}
	char ch;
	read(fd,&ch,1);
	printf("%c\n",ch);
//	lseek(fd,5,SEEK_SET);
//	lseek(fd,5,SEEK_CUR);
	lseek(fd,-3,SEEK_END);
	read(fd,&ch,1);
	printf("%c\n",ch);
}
