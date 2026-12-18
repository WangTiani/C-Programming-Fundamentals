#include <stdio.h>
#include <math.h>
int main()
{
	int n;
	scanf("%d",&n);
	int i,j,su=1,exi=0; 
	for(i=11;i<=n;i=i+10)
	{
		su=1;
		for(j=2;j<=sqrt(i);j++)
		{
			if(i%j==0)
			su=0;
		}
		if(su==1)
		{
			printf("%d ",i);
			exi=1; 
		}
	}
	if(exi==0)
	printf("-1");
	return 0;
 } 
