#include<stdio.h>
int main() {
	int a,b,c,d;
	int A[0],B[0]
	printf("ENTER ROWS OF A: ");
	scanf("%d",&a);
	printf("ENTER COLUMNS OF A: ");
	scanf("%d",&b);
	printf("ENTER ROWS OF B: ");
	scanf("%d",&c);
	printf("ENTER COLUMNS OF B: ");
	scanf("%d",&d);
	if (a!=c||b!=d){
		printf("NO ADD");
	}
	else if (b!=d){
		printf("NO MULTIPLY");
	}
	else{
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
			scanf("%d",&A[i][j]);	
			}
		}
		for(i=0;i<c;i++){
			for(j=0;j<d;j++){
			scanf("%d",&B[i][j]);	
			}
		}
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
				C[i][j]=A[i][j]+B[i][j];
			}
		}
		for (i=0;i<a;i++){
			for (j=0;j<b;j++){
				printf("%d",C[i][j]);
			}
			printf("\n");
		}
			
	}
	return 0;
}
