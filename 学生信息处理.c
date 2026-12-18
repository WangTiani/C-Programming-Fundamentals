#include <stdio.h>

struct student{
	int id;
	char name[11];
	int math;
	int english;
	int chinese;
	int total;
	int rank;
};

int main()
{
	int num;
	int i,j;
	struct student score[11];
	scanf("%d",&num);
	if(num>=10)
	{
		printf("Please input 1-9.");
		return 0;
	}
	for(i=0;i<num;i++)
	{
		scanf("%d %s %d %d %d",&score[i].id,score[i].name,&score[i].math,&score[i].english,&score[i].chinese);
		score[i].total=score[i].math+score[i].english+score[i].chinese;
	}
	struct student temp;
	for(i=num-2;i>=0;i--)
	{
		for(j=0;j<=i;j++)
		{
			if(score[j].total>score[j+1].total||(score[j].total==score[j+1].total&&score[j].id>score[j+1].id))
			{
				temp=score[j];
				score[j]=score[j+1];
				score[j+1]=temp;
			}
		}
	}
	int rk=1;
	int current_score=score[num-1].total;
	for(i=num-1;i>=0;i--)
	{
		if(score[i].total<current_score)
		{
			current_score=score[i].total;
			rk=num-i;
			score[i].rank=rk;
		}
		score[i].rank=rk;
	}
	for(i=0;i<num;i++)
	{
		printf("%4d%10d%10s%5d%5d%5d\n",score[i].rank,score[i].id,score[i].name,score[i].math,score[i].english,score[i].chinese);
	}
	return 0;
}
