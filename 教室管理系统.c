#include <stdio.h>
#include <string.h>

struct Classroom{
	char id[11];
	char building[11];
	int capacity;
}; 

void LoadRooms(struct Classroom *rooms,int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%s %s %d",(rooms+i)->id,(rooms+i)->building,&(rooms+i)->capacity); 
	} 
}

int FindRooms(struct Classroom *rooms,int n,int cap,struct Classroom *result)
{
	int i;
	int num=0;
	for(i=0;i<n;i++)
	{
		if((rooms+i)->capacity>=cap)
		{
			*(result+num)=*(rooms+i);
			num++;
		}
	}
	return num;
}

void SortRooms(struct Classroom *rooms,int n)
{
	int i,j;
	struct Classroom temp;
	for(j=n-1;j>0;j--)
	{
		for(i=0;i<j;i++)
		{
			if((rooms+i)->capacity<(rooms+i+1)->capacity||((rooms+i)->capacity==(rooms+i+1)->capacity&&(strcmp((rooms+i)->building,(rooms+i+1)->building)>0)))
			{	
				temp=*(rooms+i);
				*(rooms+i)=*(rooms+i+1);
				*(rooms+i+1)=temp;
			}
		}
	}
}

void PrintRooms(struct Classroom *rooms,int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%s %s %d\n",(rooms+i)->id,(rooms+i)->building,(rooms+i)->capacity);
	}
}

int main()
{
	int n,cap,num;
	struct Classroom rooms[21],result[21];
	scanf("%d",&n);
	scanf("%d",&cap);
	LoadRooms(rooms,n);
	num=FindRooms(rooms,n,cap,result);
	SortRooms(result,num);
	if(num>0)
	PrintRooms(result,num);
	else
	printf("not found");
	return 0;
} 
