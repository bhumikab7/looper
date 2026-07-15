#include<stdio.h>


int main()
{
	int no, count=0;
	printf("Enter no");
	scanf("%d",&no);
	
	if(no == 0)
	{
		count = 1;
	}
	else
	{
		while(no != 0)
		{
			no = no / 10;
			count++;
		}
	}
	printf("%d",count);
	
	return 0;	
}
