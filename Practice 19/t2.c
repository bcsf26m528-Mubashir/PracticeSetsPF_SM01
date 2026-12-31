//Calculate vowel in numbers
#include <stdio.h>
int main(){
	char str[30];
	int count=0,i=0;
	printf("Enter string: \n");
	scanf("%s",&str);
	for(i=0;str[i]!=0;i++){
		if(str[i]=='a' || str[i]=='A') count++;
		if(str[i]=='e' || str[i]=='E') count++;
		if(str[i]=='i' || str[i]=='I') count++;
		if(str[i]=='o' || str[i]=='O') count++;
		if(str[i]=='u' || str[i]=='U') count++;
	}
	printf("Number of vowels in string %s is %d",str,count);
}
