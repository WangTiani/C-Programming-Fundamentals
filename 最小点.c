#include <stdio.h>
int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	int a[11][11];
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	int line,row,num=1;
	int linepoint[11][11]={},rowpoint[11][11]={};
	int linenum[11]={},rownum[11]={};
	for(i=1;i<=n;i++)
	{
		num=1;
		line=a[i][1];
		linepoint[i][num]=1;
		for(j=2;j<=m;j++)
		{
			if(a[i][j]<line)
			{
				num=1;
				line=a[i][j];
				linepoint[i][num]=j;
			}
			else if(a[i][j]==line)
			{
				num++;
				linepoint[i][num]=j;
			}
		}
		linenum[i]=num;
	}
	for(j=1;j<=m;j++)
	{
		num=1;
		row=a[1][j];
		rowpoint[num][j]=1;
		for(i=2;i<=n;i++)
		{
			if(a[i][j]<row)
			{
				num=1;
				row=a[i][j];
				rowpoint[num][j]=i;
			}
			else if(a[i][j]==row)
			{
				num++;
				rowpoint[num][j]=i;
			}
		}
		rownum[j]=num;
	}
	int compare[11][11]={};
	int temp;
	for(i=1;i<=n;i++)
	{
		int x;
		for(temp=1;temp<=linenum[i];temp++)
		{
			x=linepoint[i][temp];
			compare[i][x]++;
		}
	}
	for(j=1;j<=m;j++)
	{
		int y;
		for(temp=1;temp<=rownum[j];temp++)
		{
			y=rowpoint[temp][j];
			compare[y][j]++;
		}
	}
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=m;j++)
		{
			if(compare[i][j]==2)
			{
				printf("%d %d %d\n",a[i][j],i,j);
			}
		}
	}
 } 
