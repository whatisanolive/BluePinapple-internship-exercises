# Strict palindrome - spaces are not ignored
# Time - O(n)
# Space - O(1)

def palindrome(string):
    if not string:
        return "Empty string"
    j = len(string) - 1
    i = 0
    while i<=j:
        if string[i] != string[j]:
            return False
        i+=1
        j-=1
    return True

input = "adb bda"
print("Palindrome ?")
print(input," : ",palindrome(input))