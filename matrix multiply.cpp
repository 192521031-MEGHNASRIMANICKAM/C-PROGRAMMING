#include<stdio.h>
int main(){
	int i,j,k,r1=3,r2=3,c1=3,c2=3;
	int arr[3][3], arr1[3][3],res[3][3];
	if(c1!=r2){
		printf("invalid");
	}
	else{
		for (i=0;i<r1;i++){
			for(j=0;j<c1;j++){
				printf("enter el");
				scanf("%d",&arr[i][j]);
			}
		}
		for(i=0;i<r2;i++){
			for (j=0;j<c2;j++){
				printf("enter el");
				scanf("%d",&arr1[i][j]);
			}
		}
		for(i=0;i<r1;i++){
			for(j=0;j<c1;j++){
				res[i][j]=0;
			}
		}
		for (i=0;i<r1;i++){
			for(j=0;j<c1;j++){
				for(k=0;k<c2;k++){
					res[i][j]+=arr[i][k]*arr1[k][j];
				}
			}
		}
		for (i=0;i<r1;i++){
			for(j=0;j<c1;j++){
				printf("%d \t",res[i][j]);
			}
		}
		
	}
	return 0;
}
