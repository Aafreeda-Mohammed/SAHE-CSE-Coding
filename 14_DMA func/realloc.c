#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n=5,i;
	int *ptr;
	ptr=(int*)calloc(n,sizeof(int));
	if(ptr==NULL)
	{
		printf("memory not allocated");
		return 1;
	}
	for(i=0;i<n;i++)
	{
	ptr[i]=i+1;
	}
	for(i=0;i<n;i++)
	{
	printf("%d\t",ptr[i]);
	}
	printf("\n");
	n=10;
	ptr=(int*)realloc(ptr,n*sizeof(int));
	for(i=5;i<n;i++)
	{
		ptr[i]=i+1;
	}
	for(i=0;i<n;i++)
	{
		printf("%d\t",ptr[i]);
	}
	free(ptr);
	return 0;
}
