//Calculate length of string
#include <stdio.h>
int main(){
	char str[30];
	int count=0,i=0;
	printf("Enter string: \n");
	scanf("%s",&str);
	for(i=0;str[i]!=0;i++){
		count++;
	}
	printf("Number of characters in string %s is %d",str,count);
}
