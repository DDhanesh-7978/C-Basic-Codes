#include<stdio.h>
int main()
{
	int number;
	
	printf("\nenter the number:");
	scanf("%d",&number);
	
	if(number%2==0)
	{
		printf("\nnumber is even.");
	}
	else
	{
		printf("\nnumber is odd.");
	}
	
	return 0;
}