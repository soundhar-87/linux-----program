#include<stdio.h>
#include<unistd.h>
#include<string.h>
int main()
{
	int fd[2];
	char s1[20],s2[20];
	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}
	if(fork()==0)
	{
		char ar1[20];
		int i,j,k,a=1,count=0;
		read(fd[0],s2,sizeof(s2));
		printf("%s\n",s2);
		int len=strlen(s2);
		for(i=0;i<len;i++)
		{
			count=0;
			for(j=i+1;j<len;j++)
			{
				if(s2[i]==s2[j])
				{
					for(k=0;k<a;k++)
					{
						if(ar1[k]==s2[j])
							break;
						else
							ar1[a++]=s2[i];
					}
				}
			}
		}
		ar1[a]='\0';
		write(fd[1],ar1,strlen(ar1)+1);
		sleep(1);
	}
	else
	{
		printf("Enter the string: ");
		scanf("%s",s1);
		write(fd[1],s1,strlen(s1)+1);
		sleep(1);
		read(fd[0],s2,sizeof(s2));
		printf("%s\n",s2);
	}
}
