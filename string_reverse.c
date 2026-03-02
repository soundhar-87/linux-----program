#include<stdio.h>
#include<string.h>
#include<unistd.h>
int main()
{
	int fd[2];
	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}
	if(fork()==0)
	{
		char a[20],b[20],ch;
		int i,j,k,start=0,end;
		read(fd[0],a,sizeof(a));
		int len=strlen(a);
		for(i=0;i<=len;i++)
		{
			if((a[i]==' ')||(i==len))
			{
				end=i-1;
				if((a[start]>='a'&&a[start]<='z')||(a[start]>='A'&&a[start]<='Z'))
				{
					for(j=start,k=end;j<k;j++,k--)
					{
						ch=a[j];
						a[j]=a[k];
						a[k]=ch;
					}
				}
			start=i+1;
			}
		}
		//printf("%s\n",a);
		write(fd[1],a,sizeof(a));
		sleep(1);
	}
	else
	{
		char c[20],d[20];
		printf("in parent Enter the string :");
		scanf("%[^\n]",c);
		write(fd[1],c,strlen(c)+1);
		sleep(1);
		read(fd[0],d,sizeof(d));
		printf("in parent process: %s\n",d);
	}
}

