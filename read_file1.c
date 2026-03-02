#include<stdio.h>
 #include<unistd.h>
 #include<string.h>
 #include<fcntl.h>
 int main()
 {
         char ch;  int x;  float f;  char s[20];
 
         int fd = open("temp.txt",O_RDONLY);
         if(fd < 0) {
         perror("open");
         return 0;
         }
         read(3,&ch,1);
         read(3,&x,4);
        read(3,&f,4);
         read(3,s,sizeof(s));
         printf("ch = %c  x = %d  f = %f  s = %s\n",ch,x,f,s);
 }
