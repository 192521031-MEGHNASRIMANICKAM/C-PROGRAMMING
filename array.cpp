#include<stdio.h>
int main(){
	int a,i,j;
	int arr[]={10,20,30,40};
	int b=4;
	scanf("%d",&a);
	i=b-1;
	while(i>=0 && arr[i]>a){
		arr[i+1]=arr[i];
		i--;
	}
	arr[i+1]=a;
	b++;
	for (i=0;i<b;i++){
		printf("%d\t",arr[i]);
	}
	return 0;
}
