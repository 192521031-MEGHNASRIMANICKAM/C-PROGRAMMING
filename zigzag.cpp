#include<stdio.h>
int main(){
	int rows,columns,i,j;
	printf("enter rows \n");
	scanf("%d",&rows);
	printf("enter columns \n");
	scanf("%d",&columns);
	int k=rows*2-2;
	for(i=0;i<rows;i++){
		for(j=0;j<columns;j++){
			if(j%k==i||j%k==k-i){
				printf("*");
			}
			else{
				printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
