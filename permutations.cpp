#include<stdio.h>
int fact(int n){
	if(n==0 || n==1){
		return 1;
	}
	return n*fact(n-1);
}
int npk(int n, int k){
	return fact(n)/fact(n-k);
}
int main(){
	int n,k;
	scanf("%d %d",&n,&k);
	printf("%d",npk(n,k));
	return 0;
}
