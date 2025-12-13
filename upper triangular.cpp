#include<stdio.h>
int main(){
	int i,j,k,r1=3,r2=3,c1=3,c2=3,sum=0;
	int arr[3][3], arr1[3][3];
	for (i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("element");
			scanf("%d",&arr[i][j]);
		}
	}
	for (i=0;i<3;i++){
		for(j=0;j<i;j++){
			sum+=arr[i][j];
		}
	}
	printf("%d",sum);
	return 0;
}
