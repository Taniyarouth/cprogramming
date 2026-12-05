//w.a.p to perform Binary search
#include<stdio.h>
int main()
{
	int i,key,n;
	int low=0,high,mid,found=0;
	printf("Enter the size of the Array:");
	scanf("%d",&n);
	int arr[i];
	printf("Enter the sorted Elements of the array:");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Enter Element to search:");
	scanf("%d",&key);
	high=n-1;
	while(low<=high){
		mid=(low+high)/2; //(10+50)/2=30
		if(arr[mid]==key){
			printf("Element has been found%d\n",mid+1);
			found=1;
			break;
		}
		else if(arr[mid]<key){
			low=mid+1;
		}
		else{
			high=mid-1;
		}
		if(found=0){
			printf("Element is not found\n");
		}
	}return 0;
}
