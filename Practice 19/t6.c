//calculate occurence of target char
//Reverse string
#include <stdio.h>
int main(){
	char str[30],target;
	int count=0,i=0,indexOfNull=0;
	printf("Enter target character:");
	scanf("%c",&target);
	printf("Enter string:");
	scanf("%s",str);

for(i=0;str[i]!=0;i++) {
	if(str[i]==target) count++;
}

printf("%c occured %d times in %s",target,count,str);

}
