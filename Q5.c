#include <stdio.h>
int main(){
    int num[10];
	int i,max,min;

    printf("Enter 10 integers:\n");
    for(i=0;i<10;i++){
        scanf("%d",&num[i]);
	}
	
    max=min=num[0];

    for(i=1;i<10;i++){
        
		if(num[i]>max)
            max=num[i];
            
        if(num[i]<min)
            min=num[i];
    }

    printf("Difference (max - min)= %d\n",max-min);
    
    return 0;
}

