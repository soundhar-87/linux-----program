#include<stdio.h>
#include<sys/resource.h>
int main()
{
	struct rlimit v;
	getrlimit(RLIMIT_CPU,&v);
	printf("soft limit=%lu\n",v.rlim_cur);
	printf("hard limit=%lu\n",v.rlim_max);
	v.rlim_cur=5;
	setrlimit(RLIMIT_CPU,&v);
	getrlimit(RLIMIT_CPU,&v);
	printf("soft limit=%lu\n",v.rlim_cur);
	printf("hard limit=%lu\n",v.rlim_max);
	while(1);
}


