#include <stdio.h>
int main()
{
	float a;
	scanf("%f",&a);
	int b;
	b=a;
	if(a-b<0.5)
	printf("%d",b);
	else
	printf("%d",b+1);
}
