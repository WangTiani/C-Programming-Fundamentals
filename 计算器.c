#include <stdio.h>
int main()
{
	int a,b;
	scanf("%d%d",&a,&b);
	char c;
	scanf(" %c",&c);
	int op=c;
	if(op=='+')
	printf("%d",a+b);
	else if(op=='-')
	printf("%d",a-b);
	else if(op=='*')
	printf("%d",a*b);
	else
	{
		if(a%b==0)
		printf("%d",a/b);
		else
		printf("%.2f",(float)a/b);
	}
	return 0;
}
