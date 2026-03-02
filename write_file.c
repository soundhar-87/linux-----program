#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main()
{
	char a;
	int x;
	float f;
	char s[20];
	int fd=open("temp.txt",O_WRONLY|O_CREAT|O_TRUNC,0664);
	if(fd<0)
	{
		perror("open");
		return 0;
	}
	scanf("%c%d%f%s",&a,&x,&f,s);
	write(fd,&a,1);
	write(fd,&x,4);
	write(fd,&f,4);
	write(fd,s,strlen(s));
}
