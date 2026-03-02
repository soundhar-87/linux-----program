#include<stdio.h>
#include<pthread.h>
#include<sys/stat.h>
#include<string.h>
#include<fcntl.h>
#include<unistd.h>
int fd1,fd2;
char s1[20],s2[20];
void*thread1(void*);
void*thread2(void*);
int main()
{
	mkfifo("fifo1",0664);
	mkfifo("fifo2",0664);
	fd1=open("fifo1",O_WRONLY,0664);
	fd2=open("fifo2",O_RDONLY,0664);
	if((fd1<0)||(fd2<0))
	{
		perror("open");
		return 0;
	}
	pthread_t t1,t2;
	pthread_create(&t1,0,thread1,0);
	pthread_create(&t2,0,thread2,0);
	printf("t1=%ld\n",t1);
	printf("t2=%ld\n",t2);
	while(1);
}
void*thread1(void*p)
{
	while(1)
	{
		scanf("%s",s1);
		write(fd1,s1,strlen(s1)+1);
	}
}
void*thread2(void*p)
{
	while(1)
	{
		read(fd2,s2,sizeof(s2));
		printf("%s\n",s2);
	}
}

