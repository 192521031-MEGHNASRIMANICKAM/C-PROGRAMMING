#include <stdio.h>
int main(){
	int i,j,n,m,k;
	scanf("%d",&n);
	for (i=0;i<n;i++) {
		for (j=0;j < 2 * (n - i) - 1;j++) {
			printf(" ");
		}
		for (int k = 0; k <= i; k++){
				printf("* ");
		}
		printf("\n");
	}
	return 0;
	
}
