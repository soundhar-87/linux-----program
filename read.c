#include<stdio.h>
  #include<unistd.h>
  #include<fcntl.h>
  int main()
  {
          int fd,ret;
         char a[100];
          fd = open("temp.txt",O_RDONLY);
          if(fd < 0)
          {
                  printf("f = %d\n",fd);
                  perror("open");
                  return 0;
          }
          ret = read(fd,a,5);
          a[ret] = '\0';
          printf("ret = %d\n",ret);
          printf("a = %s\n",a);
  }
