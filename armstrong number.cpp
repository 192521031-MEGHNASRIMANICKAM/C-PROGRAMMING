#include<stdio.h>
int main(){
	int a,orig;
	printf("ENTER A NUMBER: ");
	scanf("%d",&a);
	orig=a;
	int rem,res=0;
	while(orig!=0){
		rem=orig%10;
		res+=rem*rem*rem;
		orig/=10;
	}
	if(res==a) {
		printf("ARMSTRONG NUMBER");
	}
	else {
		printf("NOT ARMSTRONG NUMBER");
	}
	return 0;
}
