def pattern1(num):
    for i in range(0,num):
        print(" "*(num-i),end="")
        print("*"*((i*2)+1),end="")
        print()


def pattern2(num):
    for i in range(0,num):
        print(" "*(num-i),end="")
        print("*"*((i*2)+1),end="")
        print()
    for i in range(num,-1,-1):
        print(" "*(num-i),end="")
        print("*"*((i*2)+1),end="")
        print()


# pattern 3
# time - O(n^2)
# space - O(n)

def pascals_tri(num):
    if num == 0:
        return
    
    res = [[1]]
    for i in range(1,num):
        temp_row = [0] + res[-1] + [0]
        row = []
        for j in range(len(res[-1]) +1):
            row.append(temp_row[j]+temp_row[j+1])
        
        res.append(row)
    
    for i in range(num):
        print(" "*(num-i), end="")
        print(res[i])



print("Pattern 1")
pattern1(5)
print("Pattern 2")
pattern2(5)
print("Pattern 3")
pascals_tri(7)