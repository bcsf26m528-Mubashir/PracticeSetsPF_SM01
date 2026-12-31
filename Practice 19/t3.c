//Calculate consonants of string
#include <stdio.h>
int main(){
	char str[30];
	int count=0,i=0;
	printf("Enter string: \n");
	scanf("%s",&str);
	for(i=0;str[i]!=0;i++){
		if(!(str[i]=='a' || str[i]=='A') && !(str[i]=='e' || str[i]=='E') && !(str[i]=='i' || str[i]=='I')&& !(str[i]=='o' || str[i]=='O') && !(str[i]=='u' || str[i]=='U')) count++;
	
	}
	printf("Number of consonants in string %s is %d",str,count);
}
