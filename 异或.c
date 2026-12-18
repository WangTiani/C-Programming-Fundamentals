#include <stdio.h>

int contains(int arr[],int n,int value)
{
	int i=0;
    for (i=0;i<n;i++)
	{
        if (arr[i]==value)
		{
            return 1;
        }
    }
    return 0;
}

void selectionSortDescending(int arr[],int n)
{
	int i=0;
    for (i=0;i<n-1;i++)
	{
        int maxIndex=i;
        int j;
        for (j=i+1;j<n;j++)
		{
            if (arr[j]>arr[maxIndex])
			{
                maxIndex=j;
            }
        }
        if (maxIndex!=i)
		{
            int temp=arr[i];
            arr[i]=arr[maxIndex];
            arr[maxIndex]=temp;
        }
    }
}

int readLineInts(char line[], int arr[])
{
    int i=0;
    int count=0;
    while (line[i]!='\0'&&count < 20)
	{
        while (line[i]==' '||line[i] =='\t')
		{
            i++;
        }
        if (line[i]=='\0')
		{
            break;
        }
        int sign=1;
        int value=0;
        if (line[i]=='-')
		{
            sign=-1;
            i++;
        }
        while (line[i]>='0'&&line[i]<='9')
		{
            value=value*10+(line[i]-'0');
            i++;
        }
        arr[count]=sign*value;
        count++;
    }
    return count;
}

int main()
{
    char line1[512];
    char line2[512];
    int a[20],b[20],result[40];
    int n,m;
    int count=0;
    gets(line1);
    gets(line2);
    n=readLineInts(line1, a);
    m=readLineInts(line2, b);
    int i; 
    for (i=0;i<n;i++)
	{
        if (!contains(b,m,a[i]))
		{
            result[count] = a[i];
            count++;
        }
    }
    for (i=0;i<m;i++)
	{
        if (!contains(a,n,b[i]))
		{
            result[count]=b[i];
            count++;
        }
    }
    selectionSortDescending(result, count);
    for (i=0;i<count;i++)
	{
        if (i>0)
		{
            printf(" ");
        }
        printf("%d",result[i]);
    }
    printf("\n");
    return 0;
}
