#include<stdio.h>
int main()
{
	int a,b;
	int *p1,*p2;
	printf("Enter a and b values : ");
	scanf("%d %d",&a,&b);
	p1=&a;
	p2=&b;
	printf("Sum=%d\n",*p1+*p2);
	printf("Diff=%d\n",*p1-*p2);
	printf("Product=%d\n",*p1 * *p2);
	printf("Quotient=%d\n",*p1/ *p2);
	printf("Mod=%d\n",*p1%*p2);
	return 0;
}
