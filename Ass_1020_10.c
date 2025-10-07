#include<stdio.h>
int main()
{
	int num,sum=0,mode;

	printf("Enter an Number :- ");
	scanf("%d",&num);
		
	for(;num!=0;num=num/10)
	{
		mode=num%10;
		sum=sum+mode;
	}
	
	printf("Sum of number is :- %d",sum);
}
