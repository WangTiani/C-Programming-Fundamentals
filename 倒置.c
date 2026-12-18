#include <stdio.h>
int main()
{
	char a,b,c;
	a=getchar();
	b=getchar();
	c=getchar();
	if(a>48&&b>47&&c>47&&a<58&&b<58&&c<58)
	{
		if(c==48)
		{
			if(b==48)
			printf("%c",a);
			else
			printf("%c%c",b,a);
		}
		else
		printf("%c%c%c",c,b,a);
	}
	else
	printf("-1");
	return 0;
}
