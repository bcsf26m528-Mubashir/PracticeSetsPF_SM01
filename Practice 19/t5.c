#include <stdio.h>

int main(){
	int i,j;


	//Conversion to UpperCase
	char name2[14];
	printf("Write your name: ");
	scanf("%s",name2);
	for(i=0;name2[i]!=0;i++){
		name2[i]=name2[i]&223;
	}
	
	printf("\nUpperCase:%s",name2);
	
	for(i=0;name2[i]!=0;i++){
		name2[i]=name2[i]|(~223);
	}
	
	printf("\nLowerCase:%s",name2);
	

	
	return 0;
}
