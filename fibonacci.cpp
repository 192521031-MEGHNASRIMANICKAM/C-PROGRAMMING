#include<stdio.h>
int main(){
	int i,a,first=0,second=1,next;
	printf("ENTER THE RANGE: ");
	scanf("%d",&a);
	while (i<a){
		if(i<=1){
			next=i;
		}
		else {
			next=first+second;
			first=second;
			second=next;
		}
		printf("%d \t",next);
		i++;
	}
	return 0;
}  
