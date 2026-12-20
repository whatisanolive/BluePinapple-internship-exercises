#include <stdio.h>

// Time - O(n^1/2)

int prime(int a){
    if(a <= 1){
        return 0;
    }
    int i = 2;
    while( (i * i)<a ){
        if(a%i == 0){
            return 0;
        }
        i++;
    }

    return 1;
}

int main() {
    int res = prime(45);
    if (res){
        printf("True");
    } else{
        printf("False");
    }

    
    return 0;
}


