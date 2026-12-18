#include <stdio.h>
int main()
{
	int n,m,k;
	scanf("%d %d %d",&n,&m,&k);
	int a[101][101],b[101][101],c[101][101]={};
	int i,j;
	for(i=0;i<n;i++)
	{
		for(j=0;j<m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<m;i++)
	{
		for(j=0;j<k;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	int temp;
	for(i=0;i<n;i++)
	{
		for(j=0;j<k;j++)
		{
			for(temp=0;temp<m;temp++)
			{
				c[i][j]=c[i][j]+a[i][temp]*b[temp][j];
			}
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<k-1;j++)
		{
			printf("%d ",c[i][j]);
		}
		printf("%d\n",c[i][k-1]);
	}
	return 0;
 } 
