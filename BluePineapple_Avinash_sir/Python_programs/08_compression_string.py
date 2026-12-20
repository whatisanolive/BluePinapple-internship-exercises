# Time - O(n)
# Space - O(n)

def alphabet_count(string):
    res = ''
    count = 1
    for i in range(1,len(string)):

        if string[i-1] == string[i]:
            count+=1
        else:
            res+= string[i-1] +str(count)
            count=1
        
    
    res+= string[-1]+str(count)
    return res

input = 'aaabbcaa'
print('String compression : ', input)
print(alphabet_count(input))

        

