#include<stdio.h>
int main()
{
	int a[3],i;
	printf("Enter values of array of size 3 : ");
	for(i=0;i<3;i++)
	{
		scanf("%d",&a[i]);
	}
	int *p[3];
	for(i=0;i<3;i++)
	{
		p[i]=&a[i];
	}
	for(i=0;i<3;i++)
	{
		printf("%d\n",**(p+i));
	}
	return 0;
}
	
