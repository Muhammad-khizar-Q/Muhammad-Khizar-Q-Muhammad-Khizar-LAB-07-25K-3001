#include <stdio.h>
int main(){
    int marks[10];
    int pass[10], fail[10];
    int i = 0, pCount = 0, fCount = 0;
    float pSum = 0, fSum = 0;
    int mark;

    printf("\nEnter marks of quiz out of 10 (-1 to stop):\n");

    while (1){
        scanf("%d",&mark);
        
		if(mark==-1)
            break;
        if(i>=10)
            break;
        if(mark>10){
        	printf("\nError (Marks out of Range)");
        	return 0;
		}

        marks[i]=mark;
        i++;

        if (mark>=5 && mark<=10) {
            pass[pCount] = mark;
            pSum=pSum+mark;
            pCount++;
        } 
        else if (mark >= 0 && mark < 5) {
            fail[fCount] = mark;
            fSum=fSum+mark;
            fCount++;
        }
    }

    printf("\nPass Students Marks:");
    for (i=0;i<pCount;i++)
        printf(" %d ",pass[i]);

    printf("\nAverage (Pass): %.2f",pCount?pSum/pCount:0);

    printf("\n\nFail Students Marks: ");
    for (i = 0; i < fCount; i++)
        printf("%d ", fail[i]);

    printf("\nAverage (Fail): %.2f\n",fCount?fSum/fCount:0);

    return 0;
}

