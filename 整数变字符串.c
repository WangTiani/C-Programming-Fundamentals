#include <stdio.h>

int main()
{
	char s[101];
	char num[101];
	int i,sum,index=0;
	int add='A'-'0';
	gets(num);
	for(i=0;num[i]!='-';i++)
	{
		if(num[i]==' ')
		{
			s[index]=' ';
			index++;
			continue;
		}
		if(num[i+1]==' ')
		{
			s[index]=num[i]+add;
			index++;
			continue;
		}
		if(num[i]=='0')
		{
			s[index]='A';
			index++;
			continue;
		} 
		sum=10*(num[i]-'0')+num[i+1]-'0';
		if(sum>=10&&sum<=25)
		{
			s[index]='A'+sum;
			index++;
			i++; 
			continue;
		}
		s[index]=num[i]+add;
		index++;
	}
	printf("%s",s);
	return 0;
} 
