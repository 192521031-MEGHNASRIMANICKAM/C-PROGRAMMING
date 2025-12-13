#include<stdio.h>
int main() {
	int a,b=0,orig;
	printf("ENTER THE NUMBER: ");
	scanf("%d",&a);
	int rem=0;
	orig=a;
	while(a!=0){
		rem=a%10;
		b=b*10 + rem;
		a/=10;
	}
	if (b==a){
		printf("IT IS PALINDROME");
	}
	else {
		printf("IT IS NOT PALINDROME");
	}
	return 0;
}
