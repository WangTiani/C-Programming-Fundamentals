#include <stdio.h>
struct GPU{
	int id;
	char model[30];
	int memory;
	double scores[3];
	double avg_score;
}; 

void input(struct GPU g[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%d",&g[i].id);
		scanf("%s",g[i].model);
		scanf("%d",&g[i].memory);
		scanf("%lf",&g[i].scores[0]);
		scanf("%lf",&g[i].scores[1]);
		scanf("%lf",&g[i].scores[2]);
	}
}

void process(struct GPU g[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		g[i].avg_score=(g[i].scores[0]+g[i].scores[1]+g[i].scores[2])/3;
	}
	int j;
	struct GPU temp;
	for(i=n-2;i>=0;i--)
	{
		for(j=0;j<=i;j++)
		{
			if(g[j].avg_score<g[j+1].avg_score||(g[j].avg_score==g[j+1].avg_score&&g[j].memory<g[j+1].memory))
			{
				temp=g[j];
				g[j]=g[j+1];
				g[j+1]=temp;
			}
		}
	}
}

void output(struct GPU g[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",g[i].id);
		printf("%s ",g[i].model);
		printf("%.2f\n",g[i].avg_score);
	}
}

int main()
{
	int n;
	struct GPU g[105];
	scanf("%d",&n);
	input(g,n);
	process(g,n);
	output(g,n);
	return 0;
}
