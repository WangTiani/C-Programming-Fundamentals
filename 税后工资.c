#include <stdio.h>
int main()
{
	float s,tex,aft;
	tex=0; 
	int lev; 
	scanf("%f",&s);
	if(s>=4000)
	lev=4;
	else
	lev=s/1000;
	switch(lev)
	{
		case 0:
			tex=0;
			break; 
		case 1:
			tex=0.1;
			break;
		case 2:
			tex=0.15;
			break;
		case 3:
			tex=0.2;
			break;
		case 4:
			tex=0.25;
			break;
	}
	aft=s*(1-tex);
	printf("%.2f",aft);
	return 0;
}
