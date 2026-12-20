
#include <stdio.h>
#include <math.h>


int armstrong(int num){
    
    int num_duplicate = num;
    int digits_count = 0; //power
    
    int digits[16];
    int i=0;
    
    while(num_duplicate>0 && i < 16){
        int digit = num_duplicate%10;
        digits[i] = digit;
        num_duplicate /= 10;
        digits_count++;
        i++;
    }
    
    int sum_result = 0;
    for(int j=0; j < digits_count;j++){
        sum_result += pow(digits[j], digits_count);
    }
    
    return sum_result == num;
    
    
    
}

int main() {
    armstrong(153)? printf("True"): printf("False");
    
    return 0;
}