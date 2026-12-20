function transposeMatrix(matrix){

    transpose = matrix[0].map((_, col) => matrix.map((row) => row[col]))

    return transpose
}

console.log(transposeMatrix([[1, 2, 3], [4, 5, 6]]));