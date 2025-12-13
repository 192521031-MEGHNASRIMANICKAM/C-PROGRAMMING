#include<stdio.h>
int main(){
	int max1=-9999999,max2=-99999999;
	int arr[10],i,j,num;
	scanf("%d",&num);
	for(i=0;i<num;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<num;i++){
		if(arr[i]>max1){
			max2=max1;
			max1=arr[i];
		}
		else if (arr[i]>max2 && arr[i]!=max1){
			max2=arr[i];
		}
	}
	printf("the second maximum element is: %d",max2);
	return 0;
}
