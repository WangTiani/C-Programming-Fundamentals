#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d\n",100000*n);
	int sum=1,day=1;
	int i;
	for(i=2;i<=n;i++)
	{
		day=2*day;
		sum=sum+day;
	}
	printf("%d",sum);
	return 0;
}
