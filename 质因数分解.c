#include <stdio.h>

int isPrime(int n)
{
	int i;
	for(i=2;i<=n/2;i++)
	{
		if(n%i==0)
		{
			return 0;
		}
	}
	return 1;
}

int main()
{
	int n,p,q;
	int i;
	scanf("%d",&n);
	for(i=n-1;i>1;i--)
	{
		if(n%i==0)
		{
			if(isPrime(i)==1)
			{
				printf("%d",i);
				break;
			}
		}
	}
	return 0;
}
