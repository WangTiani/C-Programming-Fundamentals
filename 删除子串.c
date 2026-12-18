#include <stdio.h>
#include <string.h>
void shanchu(char *main,int begin,int len)
{
	int i;
	for(i=0;main[begin+i+len]!='\0';i++)
	{
		main[begin+i]=main[begin+i+len];
	}
	main[begin+i]='\0';
}

int main()
{
	char main[505];
	char sub[505];
	gets(main);
	gets(sub);
	int i,j;
	int substr=1;
	for(i=0;main[i]!='\0';i++)
	{
		substr=1;
		for(j=0;sub[j]!='\0';j++)
		{
			if(main[i+j]!=sub[j])
			{
				substr=0;
				break;
			}
		}
		if(substr==1)
		{
			shanchu(main,i,strlen(sub));
			i--;
		}
	}
	puts(main);
	return 0;
 } 
