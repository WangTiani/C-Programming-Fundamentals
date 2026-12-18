#include <stdio.h>
void itob(int n,int b,char s[])
{
	if(n<0)
	{
		n=-n;
		printf("-");
	}
	char temp[101];
	int shang=n,i=0;
	while(shang!=0)
	{
		temp[i]=shang%b;
		shang=shang/b;
		i++;
	}
	i=i-1;
	int num=i;
	while(i>=0)
	{
		if(temp[num-i]<='9')
		s[i]=temp[num-i]+'0';
		else
		s[i]=temp[num-i]-10+'a';
		i--;
	}
	for(i=0;i<=num;i++)
	{
		printf("%c",s[i]);
	}
}
int main()
{
	int n,b;
	scanf("%d %d",&n,&b);
	char s[101]={};
	itob(n,b,s);
	return 0;
}
