#include <stdio.h>
int main(){
    int digits[10];
	int i,num,count=0;

    printf("\nEnter 10 integers:\n");
    for(i = 0; i < 10; i++)
        scanf("%d",&digits[i]);

    printf("Enter number to search:");
    scanf("%d",&num);

    for(i = 0; i < 10; i++){
        if(digits[i] == num)
            count++;
    }

    if(count == 0)
        printf("Number not found\n");
    else
        printf("Number %d occurred %d times\n", num, count);

    return 0;
}

