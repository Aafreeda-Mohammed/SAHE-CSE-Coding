#include<stdio.h>
int main()
{
	int a[5],i,sum=0;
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
		sum=sum+*p[i];
	}
	printf("Sum of the array : %d\n",sum);
	return 0;
}
