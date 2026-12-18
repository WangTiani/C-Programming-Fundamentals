#include <stdio.h>
int main()
{
	int x,y,z,sum;
	float average;
	scanf("%d%d%d",&x,&y,&z);
	sum=x+y+z;
	average=sum/3.0;
	printf("%d\n",sum);
	printf("%.2f",average);
	return 0;
}
