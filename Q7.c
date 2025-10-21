#include <stdio.h>
int main(){
    int num[10];
    int checked[100]={0};
    int i;

    printf("Enter 10 integers:\n");
    for(i=0;i<10;i++)
        scanf("%d",&num[i]);

    for(i=0;i<10;i++){
        if(checked[num[i]]==0){
            checked[num[i]]=1;
        }else{
            num[i]=-1;
        }
    }
	
	printf("\nUpdated Integers: ");
    
	for(i=0;i<10;i++)
        printf("%d ",num[i]);

    return 0;
}

