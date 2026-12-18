//多项式的近似值
#include <stdio.h>
int main()
{
	double i=1.0;
	double fuhao=1.0;
	double sum=0.0;
	double zhi;
	for(;;i=i+2)
	{
		zhi=fuhao/i;
		fuhao=-fuhao;
		if(zhi<0.000001&&zhi>-0.000001)
		break;
		sum=sum+zhi;
	}
	printf("%.8f",4*sum);
	return 0;
}
