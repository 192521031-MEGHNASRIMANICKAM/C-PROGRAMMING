#include<stdio.h>
int main() {
	int a,i,j;
	printf("ENTER THE NO OF ELEMENTS: ");
	scanf("%d",&a);
	int b[a];
	for (i=0;i<a;i++){
		printf(" ELEMENT: ");
		scanf("%d",&b[i]);
	}
	for (j=a-1;j>=0;j--){
		printf("%d",b[j]);
	}
	return 0;
}
