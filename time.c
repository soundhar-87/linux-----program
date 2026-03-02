#include<stdio.h>
#include<time.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
	time_t t;
	while(1)
	{
		time(&t);
		printf("%s\n",ctime(&t));
		sleep(1);
		system("clear");
	}
}
