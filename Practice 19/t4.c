//Reverse string
#include <stdio.h>
int main(){
	char str[30];
	int count=0,i=0,indexOfNull=0;
	printf("Enter string: \n");
	scanf("%s",&str);
for(i=0;str[i]!=0;i++)
indexOfNull=i;
for(i=indexOfNull;i>=0;i--) printf("%c ",str[i]);

}
