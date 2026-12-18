#include <stdio.h>
#include <string.h>

char trans(char a,char b)
{
	int num;
	int zimu;
	int daxie=0;
	if(a>='A'&&a<='Z')
	{
		daxie=1;
	}
	if(b>='a'&&b<='z')
	{
		num=b-'a';
		zimu=a+num;
		if(daxie==1)
		{
			zimu=(zimu-'A')%26+'A';
		}
		else
		zimu=(zimu-'a')%26+'a';
	}
	else
	{
		num=b-'A';
		zimu=a+num;
		if(daxie==1)
		{
			zimu=(zimu-'A')%26+'A';
		}
		else
		zimu=(zimu-'a')%26+'a';
	}
	return (char)zimu;
}

int main()
{
	char s[105],mode[105];
	gets(s);
	gets(mode);
	int i,j=0;
	int length=strlen(mode);
	for(i=0;s[i]!='\0';i++)
	{
		if(
		(s[i]>='a'&&s[i]<='z')||
		(s[i]>='A'&&s[i]<='Z')
		)
		{
			s[i]=trans(s[i],mode[j]);
			j++;
			j=j%length;
		}
	}
	puts(s);
	return 0;
} 
