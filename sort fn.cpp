#include<stdio.h>
int sort(int *p, int n){
	for(int i=0;i<n;i++){
		if(*(p+i)<*(p+i+1)){
			return 0;
		}
	}
	return 1;
}
int main(){
	int arr[10],n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	if(sort(arr,n)){
		printf("sorted");
	}
	else{
		printf("not sorted");
	}
	return 0;
}
