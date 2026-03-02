#include<stdio.h>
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
	char s[20];
        int res=read(fd,s,10);
	s[res]='\0';
	printf("%s\n",s);
}
