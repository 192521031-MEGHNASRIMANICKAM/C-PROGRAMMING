#include<stdio.h>
int main(){
	int m,n,i,j;
	printf("1.sq 2.diamond 3. pyramid 4. spiral 5.zigzag");
	scanf("%d",&m);
	if (m==1){
		scanf("%d",&n);
		for (i=1;i<=n;i++){
		    for (j=1;j<=n;j++){
			    if (i==1||i==n||j==1||j==n){
			    	printf("*");
			}
			    else {
			    	printf(" ");
			}
		}
		printf(" \n");
		
	}
	}
	return 0;
	else if(m==2){
		scanf("%d",&n);
		for (i=1;i<=n;i++){
			for (j=0;j<=n-i;j++){
				for 
			}
		}
	}
}
