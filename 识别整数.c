#include <stdio.h>
int main()
{
	char s[205];
	int index,i,id=0;
	int num[205];
	int current_num=0;
	gets(s);
	for(index=0;s[index]!='\0';index++)
	{
		if(s[index]>='0'&&s[index]<='9')
		{
			current_num=s[index]-'0';
			for(i=index+1;s[i]>='0'&&s[i]<='9';i++)
			{
				current_num=current_num*10+s[i]-'0';
			}
			num[id]=current_num;
			id++;
			index=i-1;
		}
	}
	for(id=id-1;id>0;id--)
	{
		printf("%d,",num[id]);
	}
	printf("%d",num[0]);
	return 0;
}
