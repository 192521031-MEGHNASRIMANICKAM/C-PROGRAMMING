#include<stdio.h>
int main(){
	int num,i,j,spaces;
	scanf("%d",&num);
	spaces=n/2;
	for(i=0;i<=n/2+1;i++){
		for(j=1;j<spaces;j++){
			printf(" ");
		}
		printf("*");
		if(i>1){
			for(j=0;j<-2*i-3;j++){
				printf(" ");
			}
			printf("*");
		}
	}
}
