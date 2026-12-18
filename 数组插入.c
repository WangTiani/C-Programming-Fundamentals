#include <stdio.h>
int main()
{
	int a[11]={1,4,6,9,13,16,19,28,40,100};
	int add,i=1,j=1;
	scanf("%d",&add);
	int max=0;
	for(i=0;i<=10;i++)
	{
		if(add<=a[i])
		{
			for(j=10;j>=i+1;j--)
			{
				a[j]=a[j-1];
			}
			a[i]=add;
			max=1; 
			break; 
		}
	}
	if(max==0)
	{
		a[10]=add;
	}
	for(i=0;i<=10;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
