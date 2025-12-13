#include <stdio.h>
int main(){
	int num,i,j,k,c=0;
	scanf("%d",&num);
	for (i=1;i<=num;i++){
		for(j=num;j>=i;j--){
			if(i>=j){
				printf("* ");
			}
			else{
				printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
