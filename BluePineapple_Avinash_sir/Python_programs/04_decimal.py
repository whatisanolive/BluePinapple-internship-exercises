def decimal_bin(num):
  if num == 0:
    return 0

  res = ""
  while num:
    digit = num%2
    res += str(digit)
    num //= 2

  
  return res[::-1]


def decimal_octal(num):
  if num in range(0,8):

    return num
  
  res = ""
  while num:
    digit = num%7
    res += str(digit)
    num //= 7

  
  return res[::-1]

digits = "0123456789abcdef"
def decimal_hexa(num):
    if num==0:
        return "0"
    
    if num in range(0,16):
        return digits[num]
    res = ""
    
    while num:

        digit = num%16
        res += digits[digit]
        num //= 16

    return res[::-1]


bin = 10
octal = 10
hexa = 255

print(bin," to binary :")
print(decimal_bin(bin))
print(octal," to octal :")
print(decimal_octal(octal))
print(hexa," to hexa :")
print(decimal_hexa(hexa))