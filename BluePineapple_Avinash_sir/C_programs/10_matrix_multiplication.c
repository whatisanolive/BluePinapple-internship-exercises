// Time - O(n^3)
#include <stdio.h>

void print_matrix(int rows, int cols, int matrix[rows][cols]){
    for(int i=0; i<rows;i++){
        for(int j=0; j<cols; j++){
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}
void matrix_multiplication( int rows1, int cols1, int matrix1[rows1][cols1],int rows2, int cols2, int matrix2[rows2][cols2]){
    if (cols1 != rows2){
        printf("number of cols in matrix 1 should match number of rows in matrix2");
        return;
    }
    
    int multiplied_matrix[rows1][cols2];
    
    for(int i=0;i<rows1;i++){
        for(int j=0; j<cols2; j++){
            multiplied_matrix[i][j] =0;
            for(int k=0;k<cols1;k++){
                multiplied_matrix[i][j] += matrix1[i][k]*matrix2[k][j];
            }
        }
    }
    
    print_matrix(rows1, cols2,multiplied_matrix);
}


int main()
{
    int rows1 = 1;
    int cols1 = 3;
    
    int rows2 = 3;
    int cols2 = 3;
    int matrix1[1][3] ={
        {1,2,3}
    };
    
    int matrix2[3][3] ={
        {1,23,53},
        {3,5,1},
        {3,5,1}
    };
    
    
    print_matrix(rows1, cols1,matrix1);
    printf("x\n");
    print_matrix(rows2, cols2,matrix2);
    printf("Multiplication of matrices:\n");
    matrix_multiplication(rows1,cols1,matrix1,rows2,cols2,matrix2);
    
    

    return 0;
}
