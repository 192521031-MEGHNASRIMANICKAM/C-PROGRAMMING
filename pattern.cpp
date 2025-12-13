#include<stdio.h>
int main(){
	int num,i,j,s;
	scanf("%d",&num);
	int spaces=0;
	for(i=1;i<=num;i++){
		for(spaces=0;spaces<=num-i;spaces++){
			printf(" ");
		}
		for(j=1;j<=2*i-1;j++){
			if(j==1 || j==2*i-1 || i==num){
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
