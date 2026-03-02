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
	close(1);
	int fd=open("output_file",O_CREAT|O_WRONLY,0664);
	scanf("%c%d%f%s",&ch,&x,&f,s);
	printf("%d %c %f %s\n",x,ch,f,s);
}
