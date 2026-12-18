#include <stdio.h>
int main()
{
	int n,i=1,j=1;
	scanf("%d",&n);
	int a[201];
	for(i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	int key; 
	for(i=2;i<=n;i++)
	{
		key=a[i];
		j=i-1;
		while(j>=1&&a[j]>key)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	for(i=1;i<=n;i++)
	{
		printf("%d ",a[i]);
	}
 } 
