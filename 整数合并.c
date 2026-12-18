#include <stdio.h>
int comb(int a,int b)
{
	int shi,qian,ge,bai;
	shi=a/10;
	qian=a%10;
	ge=b/10;
	bai=b%10;
	return qian*1000+bai*100+shi*10+ge; 
}
int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	printf("%d",comb(a,b));
	return 0;
}
