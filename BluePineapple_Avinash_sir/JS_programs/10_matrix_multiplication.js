// Time - O(n^3)
function multiplyMatrices(matrix1, matrix2){
    const rows1 = matrix1.length;
    const cols1 = matrix1[0].length;
    const cols2 = matrix2[0].length;

    if (cols1 !== matrix2.length){
        return "incompatible dimensions";
    }

    let result = Array.from({length: rows1}, () => Array(cols2).fill(0));

    for (let i = 0; i < rows1; i++) {
    for (let j = 0; j < cols2; j++) {
      for (let k = 0; k < cols1; k++) {
        result[i][j] += matrix1[i][k] * matrix2[k][j];
      }
    }
  }

  return result
}
let matrix1 = [
            [1,2,3],
            [3,4,6]
        ]

let matrix2 = [
            [1,2,3,4],
            [0,9,8,7],
            [6,7,8,9]
        ]
console.log(multiplyMatrices(matrix1,matrix2))