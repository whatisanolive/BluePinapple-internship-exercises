#include <stdio.h>

int main() {

    int n = 5;

    for(int i = 0; i < n; i++) {
        for(int j = n - i; j >=0 ;j--){
        printf(" ");
        }
        
        for(int j=i*2+1;j>0 ;j--)
        printf( "*");


        for(int j = n - i; j >=0 ;j--){
        printf(" ") ;  
        }
        printf("\n");
    }

    printf("-----------Diamond----------\n");
    for(int i = 0; i < n; i++) {
        for(int j = n - i; j >=0 ;j--){
        printf(" ");
        }
        
        for(int j=i*2+1;j>0 ;j--)
        printf( "*");


        for(int j = n - i; j >=0 ;j--){
        printf(" ") ;  
        }
        printf("\n");
    }
        // --  downwards loop         
     for (int i = n - 2; i >= 0; i--) {
        for (int j = n - i; j >= 0; j--) {
            printf(" ");
        }
        for (int j = i * 2 + 1; j > 0; j--) {
            printf("*");
        }
        printf("\n");
    }

    printf("---------Pascal-----------");
    printf("\n");
    int num = 4;
    for(int i=0; i<num;i++){

        int val = 1;
        for(int j=0;j<=i;j++){
            printf("%d",val);

            val = val*(i-j)/(j+1);
                
        }
        printf("\n");
    }
    
    

    
    return 0;
}
