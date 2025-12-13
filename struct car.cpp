#include<stdio.h>
#include<string.h>
#define max 5
struct cars{
	char make[100];
	char model[100];
	int year;
	int price[3];
};
int main(){
	struct cars c[max],*ptr;
	ptr= c;
	int num;
	scanf("%d",&num);
	for(int i=0;i<num;i++){
		scanf("%s %s %d",(*(ptr+i)).make,(*(ptr+i)).model,&(*(ptr+i)).year);
	}
	for(int i=0;i<num;i++){
		scanf("%d %d %d",
      &((*(ptr+i)).price[0]),
      &((*(ptr+i)).price[1]),
      &((*(ptr+i)).price[2]));
	}
	char searchmake[100], searchmodel[100];
	printf("enter the make");
	scanf("%s",searchmake);
	printf("enter the model");
	scanf("%s",searchmodel);
	for(int i=0;i<num;i++){
		if(strcmp(searchmake,(*(ptr+i)).make)==0 && strcmp(searchmodel,(*(ptr+i)).model)==0){
			printf("make: %s\n model: %s\n year: %d\n",(*(ptr+i)).make,(*(ptr+i)).model,(*(ptr+i)).year);
			printf("price old: %d\n price used: %d\n price new: %d\n",(*(ptr+i)).price[0],(*(ptr+i)).price[1],(*(ptr+i)).price[2]);
		}
	}
	return 0;
}
