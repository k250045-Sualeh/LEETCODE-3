// vowel reversle 

#include<stdio.h>
#include<string.h>
#include<ctype.h>

int isVowel(char c){
    c=tolower(c);
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

void reverseVowel(char *s){
    char vowels[100];
    int VowCount=0;

    for(int i=0;s[i]!='\0';i++){
        if(isVowel(s[i])){
            vowels[VowCount++]=s[i];
        }
    }
    int index=VowCount-1;
    for(int i=0;s[i]!='\0';i++){
        if(isVowel(s[i])){
            s[i]=vowels[index-1];
        }
    }
}
int main(){
    char s[500];

    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]='\0';

    reverseVowel(s);

    printf("Results:%s\n",s);
    return 0;
}