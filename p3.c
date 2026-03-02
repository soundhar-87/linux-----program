#include<stdio.h>
 #include<unistd.h>
 #include<signal.h>
 void isr(int n)
 {
      // sleep(1);
       printf("\nin isr..., n = %d\n",n);
       printf("Parent process recevies SIGCHLD signal\n");
 }
 int main()
 {
        if(fork()==0)
        {
           printf("in child pid : %d\n",getpid());
           puts("child is running with 5 seconds delay\n");
           sleep(5);
           printf("child is exit..\n");
        }
        else
        {
            signal(17,isr);
           sleep(20);
           sleep(2);
            puts("Parent process in infinite loop\n");
            while(1);
        }
  }
