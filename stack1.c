#include<stdio.h>
#include<stdlib.h>
#include<sys/resource.h>
int main()
{
    struct rlimit v;
    getrlimit(RLIMIT_STACK,&v);
    printf("soft=%lu\n",v.rlim_cur);
    printf("hard=%lu\n",v.rlim_max);
    v.rlim_cur = 20000;
       setrlimit(RLIMIT_STACK,&v);
       getrlimit(RLIMIT_STACK,&v);
    printf("soft=%lu\n",v.rlim_cur);
    system("./f1");
}
