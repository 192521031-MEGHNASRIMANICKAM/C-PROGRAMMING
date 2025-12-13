#include<stdio.h>
#include<string.h>
int main(){
	int a,b,i,j;
	int freq1[256]={0},freq2[256]={0};
	char str1[100],str2[100];
	scanf("%s",&str1);
	scanf("%s",&str2);
	if (strlen(str1)!=strlen(str2)){
		printf("not anagram");
	}
	else{
		for(i=0;str1[i]!='\0';i++){
			freq1[(int) str1[i]]++;
		}
		for(j=0;str2[j]!='\0';j++){
			freq2[(int) str2[i]]++;
		}
	}
	if(freq1!=freq2){
		printf(" not anagram");
	}
	else{
		printf("anagram");
	}
	return 0;
}
