#include <stdio.h>

int main(void)
{
    int a = getchar();
    int b = getchar();
    int c = getchar();
    int extra = getchar();

    if (a == EOF || b == EOF || c == EOF ||
        a < '1' || a > '9' ||
        b < '0' || b > '9' ||
        c < '0' || c > '9' ||
        (extra != '\n' && extra != EOF))
    {
        puts("-1");
        return 0;
    }

    if (c != '0')
    {
        printf("%c%c%c", c, b, a);
    }
    else if (b != '0')
    {
        printf("%c%c", b, a);
    }
    else
    {
        putchar(a);
    }

    return 0;
}
