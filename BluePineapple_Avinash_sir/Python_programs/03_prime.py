def prime(num):
    try:
        if num <=1:
            return False
        i =1
        while i*i < num:
            if num % i == 0:
                return False
            i+=1

        return True
    except:
        return "Please enter a number"

input = 34
print("Prime ? ",input)
print(prime(input))