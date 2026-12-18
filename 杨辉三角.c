#include <stdio.h>
int main()
{
	int n,i,count=0;
	int a[100]={};
	a[1]=1;
	int b[100]={};
	scanf("%d",&n);
	for(i=1;i<=n+1;i++)
	{
		while(count<=n-i)
		{
			printf("  ");
			count++;
		}
		count=0;
		while(count<=i-1)
		{
			count++;
			b[count]=a[count-1]+a[count];
			if(b[count]<10)
				printf("   %d",b[count]);
			else if(b[count]<100)
				printf("  %d",b[count]);
			else if(b[count]<1000)
				printf(" %d",b[count]);
			else
				printf("%d",b[count]);
		}
		count=0;
		printf("\n");
		while(count<=i)
		{
			count++;
			a[count]=b[count];
		}
		count=0; 
	}
	return 0;
}
