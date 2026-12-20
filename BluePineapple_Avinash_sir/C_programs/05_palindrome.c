// not accounting spaces and cases of the letters
#include <stdio.h>

int palindrome(const char str[]){
    int len = 0;

    while(str[len] != '\0'){
        len++;
    }
    int right =len-1;


    for(int i=0;i<=right;i++){
        if (str[i] != str[right]){
            return 0;
        }
        right--;
    }

    return 1;
}

int main() {
    palindrome("racecar")? printf("True"): printf("False");
    
    return 0;
}