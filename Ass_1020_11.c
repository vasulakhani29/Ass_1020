#include<stdio.h>
int main()
{
	int a,b,c;
	
	printf("Enter three numbers :- ");
	scanf("%d %d %d",&a,&c,&b);

	if(a<b && a<c)
	{
		printf("Here %d is smallest",a);
	}
	else if(b<c)
	{
		printf("Here %d is smallest",b);
	}
	else
	{
		printf("Here %d is smallest",c);
	}
}
