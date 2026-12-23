#include<stdio.h>
int main()
{
	int a[5],i;
	printf("Enter values of array of size 5 : ");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	int*p[5];
	for(i=0;i<5;i++)
	{
		p[i]=&a[i];
	}
	for(i=0;i<5;i++)
	{
		printf("%d\t",*p[i]);
	}
	return 0;
}
