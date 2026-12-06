#include<stdio.h>

int main(){
    int num = 121;
    int org = num;
    int rev = 0;

    while(num > 0){
        int r = num % 10;
        rev = rev * 10 + r;
        num = num / 10;
    }
    printf("%d ",rev);
    if(org == rev){
        printf("palindrome");
    }
    else{
        printf("not palindrome");
    }

    return 0;
}