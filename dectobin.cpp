#include<stdio.h>
int dectobin(int dec){
	if(dec==0){
		return 1;
	}
	dectobin(dec/2);
	printf("%d",dec%2);
	return 0;
}
int main(){
	int dec;
	scanf("%d",&dec);
	printf("%d",dectobin(dec));
	return 0;
}
