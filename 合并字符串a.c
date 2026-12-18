#include <stdio.h>
#include <string.h>
void str_bin(char *str1,char *str2)
{
	int i,j;
	int p,q;
	int index=0;
	for(i=0;str1[i]!='\0';i++)
	{
		for(j=index;str2[j]!='\0';j++)
		{
			if(str2[j]<str1[i])
			{
				index=j+1;
				for(p=strlen(str1)+1;p>i;p--)
				{
					str1[p]=str1[p-1];
				}
				str1[i]=str2[j];
			}
			if(str2[j]==str1[i])
			{
				index=j+1;
			}
			if(str2[j]>str1[i])
			{
				break;
			}
		}
	}
	for(;str2[index]!='\0';i++)
	{
		str1[i]=str2[index];
		index++;
	}
	str1[i]='\0';
}

int main()
{
	char str1[505],str2[505];
	gets(str1);
	gets(str2);
	str_bin(str1,str2);
	puts(str1);
	return 0;
}
