#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
int main()
{
	char ch;
	int x;
	float f;
	char s[20];
	int fd=open("temp.txt",O_RDONLY);
	if(fd<0)
	{
		perror("open");
		return 0;
	}
	read(fd,&ch,1);
	read(fd,&x,4);
	read(fd,&f,4);
	int res=read(fd,s,sizeof(s));
	s[res]='\0';
	printf("%c %d %f %s\n",ch,x,f,s);
}
