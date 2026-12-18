#include <stdio.h>
int main()
{
	int y,m,d,num=0;
	scanf("%d%d%d",&y,&m,&d);
	int run=1;
	if(y%4==0)
	{
		if(y%100!=0||y%400==0)
		run=0;
	}
	if(m>=2)
	{
		num=31;
		if(m>=3&&run==1)
		num=num+28;
		else if(m>=3)
		num=num+29;
		if(m>=4)
		num=num+31;
		if(m>=5)
		num=num+30;
		if(m>=6)
		num=num+31;
		if(m>=7)
		num=num+30;
		if(m>=8)
		num=num+31;
		if(m>=9)
		num=num+31;
		if(m>=10)
		num=num+30;
		if(m>=11)
		num=num+31;
		if(m==12)
		num=num+30;
	}
	printf("%d",num+d);
	return 0;
} 
