#include <stdio.h>
int main()
{
	int a,b,max,min,i;
	scanf("%d %d",&a,&b);
	if(b>a)
	{
		int c=a;
		a=b;
		b=c;
	}
	for(i=1;i<=b;i++)
	{
		if(b%i==0)
		{
			max=b/i;
			if(a%max==0)
			{
				printf("%d ",max);
				break;
			}
		}
	}
	for(i=1;i<=b;i++)
	{
		min=a*i;
		if(min%b==0)
		{
			printf("%d",min);
			break;
		}
	}
	return 0;
}
