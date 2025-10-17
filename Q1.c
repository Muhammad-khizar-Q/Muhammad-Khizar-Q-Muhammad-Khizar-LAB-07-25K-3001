//C program that takes 5 integers in an array and shifts all elements one position to the right, and moves the last element to the first position.
#include <stdio.h>
int main(){
	
	int i;
	int number[5];
	
	for(i=0;i<5;i++){
		printf("\nEnter %d digit: ",i+1);
		scanf("%d",&number[i]);
		
	}
		for(i=4;i>=0;i--){
		printf(" %d ",number[i]);
		
	}
	
	
	return 0;
}
