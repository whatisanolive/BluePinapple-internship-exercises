#Time - O(log(n))
#Space - O(log(n))
def gcd(a,b):
    try:
        if b == 0 :
            return a
        
        return gcd(b,a%b)
    except:
        return "both should be integers"



# Time - O(n)
def lcm(a,b):
    try:    
        return round((a*b)/gcd(a,b))
    except:
        return "please give integers"


print("GCD: ")
print("36 and 12 :",gcd(36,12))
print("-376 and 12 :",gcd(-376,12))
print("36, 'a' :",gcd(36,'a'))


print("LCM: ")
print("12 and 30 :",lcm(-12,30))
print("12 and 'a' :",lcm(12,'a'))

