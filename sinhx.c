#include <stdio.h>
#include <math.h>
 
int main()
{
	double x;
	scanf("%lf",&x);
	double fenzi=x;
	double fenmu=1.0;
	double sinhx=0.0;
	double i;
	for(i=1.0;fabs(fenzi/fenmu)>=1e-4;i=i+2)
	{
		sinhx=sinhx+fenzi/fenmu;
		fenzi=fenzi*x*x;
		fenmu=fenmu*(i+1)*(i+2);
	}
	printf("%.3f",sinhx);
	return 0;
 } 
