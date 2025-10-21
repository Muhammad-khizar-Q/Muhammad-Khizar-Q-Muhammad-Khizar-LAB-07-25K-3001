#include <stdio.h>
int main(){
    int digits[5];
    int i,last;

    printf("\nEnter 5 integers:\n");
    for(i=0;i<5;i++)
        scanf("%d",&digits[i]);

    last=digits[4];
    
    for(i=4;i>0;i--){
        digits[i] = digits[i-1];
    }

    digits[0]=last;

    printf("Shifted Array:");
    for(i=0;i<5;i++)
        printf("%d ",digits[i]);

    return 0;
}

