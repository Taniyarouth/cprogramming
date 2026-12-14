//write a c program to perform selection sort.
#include<stdio.h>
int main()
{
	int i,n,arr[n],j,temp,min;
	printf("Enter the size of the arr:");
	scanf("%d",&n);
	printf("Enter the arr elements:");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
		}
		for(i=0;i<n-1;i++){
			min=i;
			for(j=i+1;j<n;j++){
				if(arr[j]<arr[min]){
					min=j;
				}
			}
			temp=arr[i];
		arr[i]=arr[min];
		arr[min]=temp;
		}
		printf("Array after performing sorting:\n");
		for(i=0;i<n;i++){
			printf("%d\t",arr[i]);}
			return 0;
}
