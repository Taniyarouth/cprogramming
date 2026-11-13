/*write a c program to print the pattern
   4
  434
 43234
4321234
 43234
  434
   4
*/
#include<stdio.h>
int main()
{
	int i,j,k;
	for(i=0;i<=4;i++){     //Upper Half
		for(j=0;j<=4-i;j++){  //Space Print
			printf(" ");
		}
		for(j=4;j>=4-i;j--){  //Decrease the value
			printf("%d",j);
		}
		for(k=5-i;k<=4;k++){  //Increase  the value
			if(i!=0){
				printf("%d",k);
			}
		}
		printf("\n");
	}
	for(i=3;i>=0;i--){     //Lower half
		for(j=0;j<4-i;j++)
		{
			printf(" ");
		}
		for(j=4;j>=4-i;j--)
		{
			printf("%d",j);
		}
		for(k=5-i;k<=4;k++){
			printf("%d",k);
		}
		printf("\n");
	}
	return 0;
}

