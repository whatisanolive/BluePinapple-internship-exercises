matrix1 = [
            [1,2,3],
            [3,4,6]
        ]

matrix2 = [
            [1,2,3,4],
            [0,9,8,7],
            [6,7,8,9]
        ]


def matrix_multiplication(matrix1, matrix2):
    rows_1 = len(matrix1)
    cols_1 = len(matrix1[0])
    cols_2 = len(matrix2[0])

    if cols_1 != len(matrix2):
        return "incompatible dimensions"

    res = [[0]*cols_2 for _ in range(rows_1)]


    for i in range(rows_1):

        for j in range(cols_2):

            for k in range(cols_1):

                res[i][j] += matrix1[i][k]*matrix2[k][j]

    print_matrix(res)

def print_matrix(matrix):
    for row in matrix:
        print(row)

print("Matrix multiplication of ")
print_matrix(matrix1)
print("x")
print_matrix(matrix2)
print("=")
matrix_multiplication(matrix1,matrix2)


        
