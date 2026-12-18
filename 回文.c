#include <stdio.h>
#include <string.h>
int main()
{
    char s[52];
	gets(s);
    int left=0;
    int right=(int)strlen(s)-1;
    while(left<right)
	{
        if(s[left]!=s[right])
		{
            printf("No\n");
            return 0;
        }
        left++;
        right--;
    }
    printf("Yes\n");
    return 0;
}
