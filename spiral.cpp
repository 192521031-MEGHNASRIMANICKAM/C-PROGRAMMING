#include<stdio.h>
int main(){
	int n,i,j;
	scanf("%d",&n);
	int top=0,bottom=n-1,left=0,right=n-1;
	int a[100][100];
	int num=1;
	while(top<=bottom && left<=right){
		for(i=left;i<=right;i++){
			a[top][i]=num++;
		}
		top++;
		for(i=top;i<=bottom;i++){
			a[i][right]=num++;
		}
		right--;
		for (int i = right; i>= left; i--)
            a[bottom][i] = num++;
        bottom--;
        for (int i = bottom; i>= top; i--)
            a[i][left] = num++;
        left++;
    }
    printf("\n");
    for (int i = 0; i<n; i++) {
        for (int j = 0; j< n; j++) {
            printf("%3d ", a[i][j]);
        }
        printf("\n");
    }
	return 0;
}
