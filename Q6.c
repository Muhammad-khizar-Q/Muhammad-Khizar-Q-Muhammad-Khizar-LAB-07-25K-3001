#include <stdio.h>
int main(){
    char str[100];
    int i,vowels=0,consonants=0;

    printf("Enter a word:");
    scanf("%s",str);

    for(i=0;str[i]!='\0';i++){
        char c=str[i];
        if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')){
           
		if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
        vowels++;
        
		else
        consonants++;
        
		}
		
    }

    printf("Vowels: %d\nConsonants: %d\n",vowels,consonants);
    return 0;
}

