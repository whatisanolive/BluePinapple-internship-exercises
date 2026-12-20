def armstrong_number(num):
    try:
        num_of_digits = len(str(num))
        sum_of_powers = sum(int(digit) ** num_of_digits for digit in str(num))

        return num == sum_of_powers
    except:
        return "please enter a positive integer number"

print("Amstrong number")
print("123: ",armstrong_number(123))
print("153: ",armstrong_number(153))