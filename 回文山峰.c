#include <stdio.h>

int condition(int *nums,int l,int r)
{
	int m=(l+r)/2;
	int i;
	for(i=l;i<m;i++)
	{
		if(nums[i+1]<=nums[i])
		{
			return 0;
		}
	}
	for(i=m;i<r;i++)
	{
		if(nums[i+1]>=nums[i])
		{
			return 0;
		}
	}
	return 1;
}


int main()
{
	int n;
	int i,j;
	int nums[505];
	int huiwen=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&nums[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=i+2;j<n;j=j+2)
		{
			if(condition(nums,i,j)==1)
			{
				huiwen=1;
				printf("[%d,%d]%d\n",i,j,(i+j)/2);
			}
		}
	}
	if(huiwen==0)
	{
		printf("-1");
	}
	return 0;
}
