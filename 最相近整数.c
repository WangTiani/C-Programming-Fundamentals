/*最相近整数
void findElement(int *nums1, int len1, int *nums2, int len2, int *result)，
该函数接收两个整数数组nums1和nums2以及它们的长度len1和len2，对于nums1中的每个整数，
找出nums2中与其数值最相近的整数，并将结果依次存储在一个新数组result中。
如果对于nums1中的一个整数找到多个最相近的整数，则只保留最后一个整数。
假设nums1和nums2的长度不会超过10，且各自不存在重复的整数。
要求在主函数中输入nums1的长度、nums1的数组元素、nums2的长度及nums2的数组元素
调用findElement函数后输出结果。

例如，给定nums1为{3,1,-2,6}和nums2为{1,2,4}，对于nums1中的每个元素：
3在nums2中最相近的数字是2和4，只保留4
1在nums2中最相近的数字是1
-2在nums2中最相近的数字是1
6在nums2中最相近的数字是4
因此，输出是4 1 1 4（数字之间用一个空格分隔）。

样例

输入：

4

3 1 -2 6

3

1 2 4

输出：

4 1 1 4
*/
#include <stdio.h>

void findElement(int *nums1, int len1, int *nums2, int len2, int *result)
{
	int i,j;
	int absmin,cha;
	int min;
	for(i=0;i<len1;i++)
	{
		cha=*(nums1+i)-*(nums2);
		if(cha<0)
		{
			cha=-cha;
		}
		min=*(nums2);
		absmin=cha;
		for(j=1;j<len2;j++)
		{
			cha=*(nums1+i)-*(nums2+j);
			if(cha<0)
			cha=-cha;
			if(cha<=absmin)
			{
				min=*(nums2+j);
				absmin=cha;
			}
		}
		*(result+i)=min;
	}
}
int main()
{
	int len1,len2;
	int nums1[11],nums2[11],result[11];
	int i,j;
	scanf("%d",&len1);
	for(i=0;i<len1;i++)
	{
		scanf("%d",&nums1[i]);
	}
	scanf("%d",&len2);
	for(i=0;i<len2;i++)
	{
		scanf("%d",&nums2[i]);
	}
	findElement(nums1,len1,nums2,len2,result);
	for(i=0;i<len1;i++)
	{
		printf("%d ",result[i]);
	}
} 
