#include <stdio.h>
void fun(int *p,int n)
{
	int i=0,j=0;
	int temp;
	for(i=0;i<5;i++)
	{
		for(j=i+1;j<5;j++)
		{
			if(*(p+j)>*(p+i))
			{
				temp=*(p+i);
				*(p+i)=*(p+j);
				*(p+j)=temp;
			}
		}
	}
}
int main()
{
	int a[5];
	int i=0;
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	fun(a,5);
	for(i=0;i<4;i++)
	{
		printf("%d,",a[i]);
	}
	printf("%d",a[4]);
	return 0;
}
