#include <stdio.h>
long long jiecheng(int n)
{
	int i;
	long long sigma=1;
	for(i=1;i<=n;i++)
	{
		sigma=sigma*i;
	}
	return sigma;
}

int main()
{
	long long sum=0;
	int n;
	scanf("%d",&n);
	int i;
	for(i=1;i<=n;i++)
	{
		sum=sum+jiecheng(i);
	}
	printf("%lld",sum);
	return 0;
}
