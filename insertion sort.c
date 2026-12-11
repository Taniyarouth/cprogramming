//write a c program to perform insertion sort
#include<stdio.h>
int main()
{
	int n,i,j,key;
	printf("Enter the size of arr:");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the array element:");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=1;i<n;i++)
	{
		key=arr[i];
		j=i-1;
		while(j>=0&&key<arr[j]){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
	for(i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	return 0;
}
