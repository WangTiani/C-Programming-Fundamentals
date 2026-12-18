#include <stdio.h>

int divide_words(char s[],char word[][7])
{
	int i,j=0;
	int index=0;
	int num=1;
	for(i=0;s[i]!='\0';i++)
	{
		if(s[i]==' ')
		{
			word[j][index]='\0';
			j++;
			index=0;
			num++;
			continue;
		}
		word[j][index]=s[i];
		index++; 
	}
	return num;
}

void cap(int num,char word[][7],char result[][7])
{
	int i,j;
	for(i=0;i<num;i++)
	{
		if(word[i][0]>='a'&&word[i][0]<='z')
		{
			for(j=0;word[i][j]!='\0';j++)
			{
				result[i][j]=word[i][j]-'a'+'A';
			}
			result[i][j]='\0';
		}
	}
}

void small(int num,char word[][7],char result[][7])
{
	int i,j;
	for(i=0;i<num;i++)
	{
		if(word[i][0]>='A'&&word[i][0]<='Z')
		{
			for(j=0;word[i][j]!='\0';j++)
			{
				result[i][j]=word[i][j]-'A'+'a';
			}
			result[i][j]='\0';
		}
	}
}

void number(int num,char word[][7],char result[][7])
{
	int i,j;
	for(i=0;i<num;i++)
	{
		if(word[i][0]>='0'&&word[i][0]<='9')
		{
			j=0;
			while(word[i][j]!='\0')
			{
				j++;
			}
			int length=j-1;
			for(j=length;j>=0;j--)
			{
				result[i][length-j]=word[i][j];
			}
			result[i][length+1]='\0';
		}
	}
}

void print(int num,char result[][7])
{
	int i,j;
	for(i=num-1;i>=0;i--)
	{
		for(j=0;result[i][j]!='\0';j++)
		{
			printf("%c",result[i][j]);
		}
		printf(" ");
	}
}

int main()
{
	char s[7005];
	char word[1005][7];
	char result[1005][7];
	int num;
	gets(s);
	num=divide_words(s,word);
	cap(num,word,result);
	small(num,word,result);
	number(num,word,result);
	print(num,result);
	return 0;
} 
