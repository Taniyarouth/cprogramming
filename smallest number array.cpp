// write a c program to find the smallest number within an array
#include<stdio.h>
int main()
{
	int a[10],smallest,n;
	printf("Enter the elements of the array:");
	scanf("%d",&n);
	printf("Enter the elements of the array:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	smallest=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]<smallest)
		{
			smallest=a[i];
		}
	}
	printf("The smallest number in the array is:%d",smallest);
	return 0;
}
