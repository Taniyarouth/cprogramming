// write a  program to access 2d matrix
#include<stdio.h>
int main()
{
	int a[10][10],r,c,i,j;
	printf("Enter the rows and columns:");
	scanf("%d,%d",&r,&c);
	printf("Enter elements of matrix:\n");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			scanf("%d,%d",&a[i][j]);
		}
	}
	printf("matrix will be:");
	for(i=0;i<r;i++){
		for(j=0;j<c;j++){
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}

