#include<stdio.h>
#include<sys/resource.h>
#include<fcntl.h>
int main()
{
	struct rlimit v;
	FILE*fs=fopen("temp","w");
	getrlimit(RLIMIT_FSIZE,&v);
	printf("soft limit=%lu\n",v.rlim_cur);
	printf("Hard limit=%lu\n",v.rlim_max);
	v.rlim_cur=10;
	setrlimit(RLIMIT_FSIZE,&v);
	getrlimit(RLIMIT_FSIZE,&v);
	printf("soft limit=%lu\n",v.rlim_cur);
	printf("Hard limit=%lu\n",v.rlim_max);
	char s[]="ABCDEFGHIJKLMNOPQRSUVWXYZ";
	fprintf(fs,"%s",s);
}


