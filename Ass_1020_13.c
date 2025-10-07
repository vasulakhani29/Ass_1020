#include<stdio.h>
int main()
{
	int a,b,c,d;
	
	printf("Enter Four Numbers :- ");
	scanf("%d %d %d %d",&a, &b, &c, &d);

	if(a>b && a>c && a>d)
	{
		printf("Here %d is largest number",a);
	}
	else if(b>c && b>d)
	{
		printf("Here %d is largest number",b);		
	}
	else if(c>d)
	{
		printf("Here %d is largest number",c);	
	}
	else
	{
		printf("Here %d is largest number",d);
	}

	return 0;

}