#include <stdio.h>

int main(){
    char sentence[] = "Hi, this is, not what I expected";
    char delim = ',';
    int start = 0;

    for (int i = 0; ;i++){
        if(sentence[i] == delim || sentence[i] == '\0'){
            int isEnd = (sentence[i] == '\0');

            sentence[i] = '\0';
            printf("%s\n", &sentence[start]);

            start = i+1;

            if(isEnd){
                break;
            }
        }
    }
    return 0;

}