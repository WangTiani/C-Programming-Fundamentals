#include <stdio.h>
int main()
{
	int a[10000];
	int b[10000];
	float sum=2;
	a[1]=1;
	b[1]=2;
	int i,n;
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
		a[i]=b[i-1];
		b[i]=a[i]+a[i-1];
		sum=sum+b[i]*1.0/a[i];
	}
	printf("%.2f",sum);
	return 0;
} 
