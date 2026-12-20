def transpose_matrix(matrix):

    if not matrix or not matrix[0]:
        return "Empty"

    res = [list(row) for row in zip(*matrix)] 
    

    return res

matrix = [
            [1,2,3,4],
            [0,9,8,7],
            [6,7,8,9]
        ]


def print_matrix(matrix):
    for item in matrix:
        print(item)

print("Original matrix: ")
print_matrix(matrix)

print("Transposed matrix: ")
print_matrix(transpose_matrix(matrix))
        
