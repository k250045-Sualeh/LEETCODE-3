#include<stdio.h>
#include<string.h>

int isPalindrome(char *s){
    int left=0;
    int right=strlen(s)-1;

    while(left<right){
        if(s[left]!=s[right])
        return 0;
        left++;
        right--;
    }
    return 1;
}
char *firstPalindrome(char words[][100],int size){
    for(int i=0;i<size;i++){
        if(isPalindrome(words[i])){
            return words[i];
        }
    }
    return " ";
}
int main(){
    int n;

    printf("Enter the length of words: ");
    scanf("%d",&n);

    char words[n][100];

    printf("Enter %d words:\n",n);
        for(int i=0;i<n;i++){
            scanf("%s",words[i]);
        }
    
    char *ans;
    *ans=firstPalindrome(words,n);

    if(strlen(ans)==0){
        printf("Output:\"\"\n");
    }else{
        printf("Output:%s\n",ans);
    }
    return 0;
}