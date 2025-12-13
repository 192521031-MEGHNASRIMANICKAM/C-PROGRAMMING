#include <stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n1, n2, i, j;
    printf("Enter size of array");
    scanf("%d",&n2);

    printf("Enter elements of first array:\n");
    for(i = 0; i < n2; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter delete element of first array: ");
    scanf("%d", &n1);
    for(i=0;i<n2;i++){
    	if(a[i]==n1){
    		for(j=i;j<n2;j++){
    			a[j]=a[j+1];
			}
			n2--;
			i--;
		}
	}
	for(i=0;i<n2;i++){
		printf("%d \t",a[i]);
	}
	return 0;
    
}
