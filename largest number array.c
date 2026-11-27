//write a c program find the largest number within an array
#include<stdio.h>
int main()
{
	int a[10],largest,i,n;
	printf("Enter the number of elements of the array:");
	scanf("%d",&n);
	printf("Enter the elements of the array:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	largest=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]>largest)
		{
			largest=a[i];
		}
	}
	printf("The largest number in the array is:%d",largest);
	return 0;
	
}
