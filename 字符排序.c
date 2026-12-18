#include <stdio.h>
int main()
{
    char str[1000];
    int used[256] = {0};
    int i;
    gets(str);
    for(i=0;str[i]!='\0';i++)
	{
    	used[str[i]] = 1;
	}
    for(i=0;i<256;i++)
	{
        if(used[i])
		{
            putchar(i);
        }
    }
    putchar('\n');
    return 0;
}
