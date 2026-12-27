
def solve_sudoku( board ) :

    def is_safe(board, row, col, dig):
        dig = str(dig)
        for j in range(0,9):
            if board[row][j] == dig:
                return False

        for i in range(0,9):
            if board[i][col] == dig:
                return False

        starting_row = (row//3) * 3
        starting_col = (col//3) * 3

        for i in range(starting_row, starting_row + 3):
            for j in range(starting_col, starting_col + 3):
                if dig == board[i][j]:
                    return False

        return True



    def helper(board, row, col):
        if row == 9:
            return True

        nextRow = row
        nextCol = col + 1

        if nextCol == 9:
            nextRow = row + 1
            nextCol = 0

        if board[row][col] != '.':
            return helper(board, nextRow, nextCol)

        
        for dig in range(1,10):
            if is_safe(board, row, col, dig):
                board[row][col] = str(dig)
                
                if helper(board, nextRow, nextCol):
                    return True
                board[row][col] = '.'
                

        return False


    helper(board, 0, 0)


board = [[".",".",".",".",".",".",".",".","."],[".","9",".",".","1",".",".","3","."],[".",".","6",".","2",".","7",".","."],[".",".",".","3",".","4",".",".","."],["2","1",".",".",".",".",".","9","8"],[".",".",".",".",".",".",".",".","."],[".",".","2","5",".","6","4",".","."],[".","8",".",".",".",".",".","1","."],[".",".",".",".",".",".",".",".","."]]

solve_sudoku(board)
print(board)