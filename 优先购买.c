#include <stdio.h>
#include <string.h>

struct item{
	char s[11];
	int p;
	int v;
};

void sort(struct item *product,int n)
{
	int i,j;
	struct item temp;
	for(i=n-2;i>=0;i--)
	{
		for(j=0;j<=i;j++)
		{
			if(
			(product[j].v>product[j+1].v)||
			(product[j].v==product[j+1].v&&product[j].p>product[j+1].p)||
			(product[j].v==product[j+1].v&&product[j].p==product[j+1].p&&strcmp(product[j].s,product[j+1].s)>0)
			)
			{
				temp=product[j];
				product[j]=product[j+1];
				product[j+1]=temp;
			}
		}
	}
}

void name(char result[][11],int num)
{
	int i,j;
	char temp[11];
	for(i=num-2;i>=0;i--)
	{
		for(j=0;j<=i;j++)
		{
			if(strcmp(result[j],result[j+1])>0)
			{
				strcpy(temp,result[j]);
				strcpy(result[j],result[j+1]);
				strcpy(result[j+1],temp);
			}
		}
	}
}

int main()
{
	int m,n;
	int i,j;
	scanf("%d %d",&m,&n);
	struct item product[1005];
	char result[1005][11];
	int num=0;
	for(i=0;i<n;i++)
	{
		scanf("%s",product[i].s);
		scanf("%d",&product[i].p);
		scanf("%d",&product[i].v);
	}
	sort(product,n);
	for(i=0;m>0&&i<n;i++)
	{
		if(m>=product[i].p)
		{
			strcpy(result[num],product[i].s);
			num++;
			m=m-product[i].p;
		}
	}
	name(result,num);
	for(i=0;i<num;i++)
	{
		printf("%s\n",result[i]);
	}
	return 0;
}
