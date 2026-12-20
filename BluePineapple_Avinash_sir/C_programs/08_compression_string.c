
#include <stdio.h>

void stringCount(char str[]){
    int i =0;
    while (str[i] != '\0'){
        char curr = str[i];
        int count =0;
        
        while(str[i]==curr){
            count++;
            i++;
        }
        printf("%c%d",curr,count);
    }
    printf("\n");
}

int main()
{
    stringCount("aaabbc");

    return 0;
}
