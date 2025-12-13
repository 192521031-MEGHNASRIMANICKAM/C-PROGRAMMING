#include<stdio.h>
#include<string.h>
int main(){
	char str[100],temp[100],res;
	int i,j,k;
	scanf("%[^\n]s",str);
	int n=strlen(str);
	for(i=0;i<n;i++){
		if (str[i]==' '){
			continue;
		}
		else{
			temp[j]=str[i];
	 }
	 j++;
	}
	temp[j]='\0';
	printf("%s",temp);
	return 0;
}
