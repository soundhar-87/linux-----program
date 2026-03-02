#include<stdio.h>
#include<unistd.h>

void isr(int n)
{
	sleep(1);
	printf("Alarm clock..\n");
}
int main()
{
	int i=1;
/*while(i)
	{
		signal(14,isr);
		alarm(i++);
	}
		for(i=0;i<5;i++)
	signal(14,isr);
		alarm(1);
		*/
}
void delay
