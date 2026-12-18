#include <stdio.h>

int hefa(int *begin,int *end)
{
	int i;
	int shuzi=0,fuhao=0;
	for(i=0;i<=end-begin;i++)
	{
		if(*(begin+i)==1)
		{
			shuzi=1;
		}
		if(*(begin+i)==2)
		{
			fuhao=1;
		}
	}
	if(shuzi==1&&fuhao==1)
	{
		return 1;
	}
	return 0;
}

int main()
{
	int i,j;
	char s[500]="kfdhtshmrw4nxg#f44ehlbn33ccto#mwfn2waebry#3qd1ubwyhcyuavuajb#vyecsycuzsmwp31ipzah#catatja3kaqbcss2th";
	int a[500];
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]>='0'&&s[i]<='9')
		{
			a[i]=1;
		}
		if((s[i]<'0'||s[i]>'9')&&(s[i]<'a'||s[i]>'z')&&(s[i]<'A'||s[i]>'Z'))
		{
			a[i]=2;
		}
	}
	int num=0;
	for(i=0;s[i]!='\0';i++)
	{
		for(j=i+7;j<=i+15&&s[j]!='\0';j++)
		{
			if(hefa(a+i,a+j)==1)
			{
				num++;
			}
		}
	}
	printf("%d",num);
	return 0;
}
