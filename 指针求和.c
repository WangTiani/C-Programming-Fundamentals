#include <stdio.h>
int sum(int *p, int n)
{
    int total=0;
    int i=0;
    for(i=0;i<n;i++)
	{
        total=total+*p;
        p++;
    }
    return total;
}

int main()
{
    int a[5];
    int i=0;
    for(i=0;i<5;i++)
	{
        scanf("%d",&a[i]);
    }
    printf("%d",sum(a,5));
    return 0;
}
