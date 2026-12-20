# delim = delimiter, 

# Time = O(n)

# def splitting_the_string(string, delim):
#     return string.split(delim)

def splitting_the_string(string, delim):
    res = []
    word = []
    for char in string:
        if char != delim:
            word.append(char)
        else:
            res.append("".join(word))
            word = []

    if word:

        res.append("".join(word))

    return res

input = "hi, this is, not what i expected,"
delimter = ","

print(splitting_the_string(input,delimter))
