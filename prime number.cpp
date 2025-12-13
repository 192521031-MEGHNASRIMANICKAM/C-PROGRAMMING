#include<stdio.h>
#include<math.h>
int main() {
	int num,i,COUNT;
	printf("ENTER THE NUMBER: ");
	scanf("%d",&num);
	if (num==0){
		printf("IT IS NEITHER PRIME NOR COMPOSITE");
	}
	else if (num<0){
		num=-num;
	}
	else if(num>0) {
		for (i=2;i<num;i++){
			if(num%i==0){
				COUNT+=1;
			}
			else {
				continue;
			}
			}
		if (COUNT==0){
			printf("ITS IS A PRIME NUMBER");
		}
		else {
			printf("IT IS NOT A PRIME NUMBER");
		}
	}
	}
	return 0;
}
