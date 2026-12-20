

#include <stdio.h>

void printBinary(int n){
    if(n==0){
        return;
    }
    int res[16];
    int i =0;

    while (n>0){
        res[i] = n%2;
        n = n/2;
        i++;
            
    }

    for(int j=i-1; j>= 0; j--){
        printf("%d",res[j]);
    }
}

void printOctal(int n){
    if(n<=7){
        printf("%d",n);
        return;
    }

    int res[16];
    int i = 0;

    while(n>0){
        res[i] = n%8;
        n = n/8;
        i++;
    }
    for(int j=i-1; j>= 0; j--){
        printf("%d",res[j]);
    }  
}

void printHexa(int n){
    char digits[] = "0123456789abcdef";

    char res[16];
    int i =0;

    while(n>0){
        res[i] = digits[n%16];
        n = n/16;
        i++;
    }

    for(int j=i-1; j>= 0; j--){
        printf("%c",res[j]);
    }  
}


int main() {
    printBinary(90);
    printf("\n");
    printOctal(90);
    printf("\n");
    printHexa(90);
    
    return 0;
}

