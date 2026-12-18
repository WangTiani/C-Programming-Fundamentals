//½×³Ë£¨µÝ¹é£©
#include <stdio.h>

int jiecheng(int i)
{
	if(i==1)
	{
		return 1;
	}
	return i*jiecheng(i-1);
}

int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",jiecheng(n));
	return 0;
}
