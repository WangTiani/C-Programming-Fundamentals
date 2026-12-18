#include <stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int i,j;
	int a[105][105];
	if(n%2==1)
	{
		int num=n/2+1;
		int hang=1,lie=1;
		int line=1,row=1;
		for(;num>0;num--)
		{
			for(hang=line;hang<=n+1-line;hang++)
			{
				for(lie=row;lie<=n+1-row;lie++)
				{
					a[hang][lie]=num;
				}
			}
			line++;
			row++;
		}
	}
	else
	{
		int num=n/2;
		int hang=1,lie=1;
		int line=1,row=1;
		for(;num>0;num--)
		{
			for(hang=line;hang<=n+1-line;hang++)
			{
				for(lie=row;lie<=n+1-row;lie++)
				{
					a[hang][lie]=num;
				}
			}
			line++;
			row++;
		}
	}
	for(i=1;i<=n;i++)
	{
		for(j=1;j<n;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("%d\n",a[i][n]);
	}
	return 0;
}
