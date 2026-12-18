#include <stdio.h>

int loop(int x)
{
    if (x<0)
        return 0;
    int original = x;
    int reversed = 0;
	while (x>0)
	{
        reversed=reversed*10+x%10;
        x/=10;
    }
    return reversed==original;
}

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int n; 
    for (n=a;n<=b;n++)
	{
        if (n%2==0&&loop(n))
            printf("%d\n", n);
    }
    return 0;
}
