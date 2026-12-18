#include <stdio.h>
struct student{
	int id;
	int chinese;
	int math;
	int english;
	int score;
	int ch_ma_add;
	int ch_ma_max;
	int rank;
};

int max(int a,int b)
{
	if(a>b)
	return a;
	else
	return b;
}

int main()
{
	int n;
	scanf("%d",&n);
	struct student list[10001];
	int i,j;
	for(i=0;i<n;i++)
	{
		scanf("%d %d %d",&list[i].chinese,&list[i].math,&list[i].english);
		list[i].id=i;
	}
	for(i=0;i<n;i++)
	{
		list[i].score=list[i].chinese+list[i].math+list[i].english;
		list[i].ch_ma_add=list[i].chinese+list[i].math;
		list[i].ch_ma_max=max(list[i].chinese,list[i].math);
	}
	struct student temp;
	for(i=n-2;i>=0;i--)
	{
		for(j=0;j<=i;j++)
		{
			if(
			(list[j].score<list[j+1].score)||
			(list[j].score==list[j+1].score&&list[j].ch_ma_add<list[j+1].ch_ma_add)||
			(list[j].score==list[j+1].score&&list[j].ch_ma_add==list[j+1].ch_ma_add&&list[j].ch_ma_max<list[j+1].ch_ma_max)
			)
			{
				temp=list[j];
				list[j]=list[j+1];
				list[j+1]=temp;
			}
		}
	}
	int current_rank=1;
	struct student current_stu=list[0];
	for(i=0;i<n;i++)
	{
		if(list[i].score!=current_stu.score||list[i].ch_ma_add!=current_stu.ch_ma_add||list[i].ch_ma_max!=current_stu.ch_ma_max)
		{
			current_rank=i+1;
			current_stu=list[i];
			list[i].rank=current_rank;
			continue;
		}
		list[i].rank=current_rank;
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(list[j].id==i)
			{
				printf("%d\n",list[j].rank);
				break;
			}
		}
	}
	return 0;
}
