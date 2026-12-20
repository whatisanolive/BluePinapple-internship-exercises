// Time - O(n^2)
#include <stdio.h>

void print_matrix(int rows, int cols, int matrix[rows][cols]){
    for(int i=0; i<rows;i++){
        for(int j=0; j<cols; j++){
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}
void transpose_matrix( int rows, int cols, int matrix[rows][cols]){
    int transposed[cols][rows]; 
    for(int i=0; i<rows;i++){
        for(int j=0; j<cols; j++){
            transposed[j][i] = matrix[i][j]; 
        }
    }
    
    print_matrix(cols, rows,transposed);
}


int main()
{
    int rows = 2;
    int cols = 3;
    
    int matrix[2][3] ={
        {1,23,53},
        {3,5,1}
    };
    
    printf("Original matrix:\n");
    print_matrix(rows, cols,matrix);
    printf("Transposed matrix:\n");
    transpose_matrix(rows, cols,matrix);
    
    

    return 0;
}
