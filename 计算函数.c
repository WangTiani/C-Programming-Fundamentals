#include <stdio.h>

float func(float x)
{
	float y;
	y=x*x-3*x+2;
	return y;
}

int main()
{
	float l,r;
	float sum=0;
	scanf("%f %f",&l,&r);
	float span=(r-l)/9.0;
	float i;
	for(i=0.0;i<=9;i++)
	{
		sum=sum+func(l);
		l=l+span;
	}
	printf("%.4f",sum);
	return 0;
}
