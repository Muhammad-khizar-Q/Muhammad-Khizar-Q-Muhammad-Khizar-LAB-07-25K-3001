//a program that reads 10 integers into an array and Finds and prints the difference (max - min) between the largest and smallest elements.
#include <stdio.h>
int main(){
	
	int number[10];
	int min,max,i;
	
	for(i=0;i<10;i++){
		printf("Enter Integer %d : ",i+1);
		scanf("%d",&number[i]);
	}
		max=number[0];
		min=number[0];
		
		for(i=0;i<10;i++){
			if(max<number[i]){
				max=number[i];
			}
			if(min>number[i]){
				min=number[i];
			}
			
		}
			
			printf("Difference: Max - Min = %d ",max-min);
		
	
	
	
	return 0;
}
