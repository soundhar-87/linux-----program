#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
int main()
{
	int x;
    	char ch;
	float f;
	char s[20];
	close(0);
	int fd=open("input_file",O_RDONLY);
	printf("fd=%d\n",fd);
	scanf("%c%d%f%s",&ch,&x,&f,s);
	printf("%c %d %f %s\n",ch,x,f,s);
}

