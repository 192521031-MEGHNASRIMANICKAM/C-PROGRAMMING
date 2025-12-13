#include<stdio.h>
int main(){
	float arr[10][10],arr1[10][10],x[10],temp;
	int n,i,j,k;
	printf("enter no of equations\n");
	scanf("%d",&n);
	printf("enter augmented matrix\n");
	for(i=0;i<n;i++){
		for(j=0;j<=n;j++){
			scanf("%f",&arr[i][j]);
		}
    }
    for(i=0;i<n;i++){
    	for(j=0;j<=n;j++){
    		if(i!=j){
			   temp = arr[j][i]/arr[i][i];
			   for(k=0;k<=n;k++){
			   	arr[j][k]=arr[j][k]-temp*arr[i][k];
			   }	
			}
		}
	}
	for(i=0;i<n;i++){
			x[i]=arr[i][n]/arr[i][i];
	}
	for(i=0;i<n;i++){
		printf("x[%d]=%7.3f  \n",i+1,x[i]);
	}
	return 0;
	
}
