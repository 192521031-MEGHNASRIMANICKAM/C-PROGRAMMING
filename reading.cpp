#include <stdio.h>
int main() {
	int a,i;
	printf("ENTER THE NO OF ELEMENTS: ");
	scanf("%d",&a);
	int b[a];
	for (i=0;i<a;i++){
		printf(" ELEMENT: ");
		scanf("%d",&b[i]);
	}
	for (i=0;i<a;i++){
		printf("%d",b[i]);
	}
	return 0;
}
