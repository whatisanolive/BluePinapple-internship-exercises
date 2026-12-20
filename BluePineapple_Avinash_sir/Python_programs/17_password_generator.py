import string
import random

min_len = int(input("Minimum length of password ? "))
max_len = int(input("Maximum length of password ? "))

upper_boolean = input("Include uppercase letters? (y/n)").lower() == 'y'
lower_boolean = input("Include lowercase letters? (y/n)").lower() == 'y'
numbers_boolean = input("Include numbers ? (y/n)").lower() == 'y'
special_boolean = input("Include special characters ? (y/n)").lower() == 'y'
repeat_boolean = input("Repeat characters ? (y/n)").lower() == 'y'

starting_char = input("Should the password start with letter or number? (letter/number)").lower()

all_characters = ''

if upper_boolean:
    all_characters += string.ascii_uppercase
if lower_boolean:
    all_characters += string.ascii_uppercase
if numbers_boolean:
    all_characters += string.digits
if special_boolean:
    all_characters += string.punctuation


while 1:
    length = random.randint(min_len,max_len)


    if starting_char == 'letter':
        first_char = random.choice(string.ascii_letters)
    else:
        first_char = random.choice(string.digits)

    if not repeat_boolean:
        all_characters = all_characters.replace(first_char, '')
        rest_of_password = random.sample(all_characters, length -1)

    else:
        rest_of_password = random.choices(all_characters, k = length -1 )

    password = first_char + ''.join(rest_of_password)
    print("Your password is: ", password)

    repeat = input("Generate again? (y/n)") == 'y'

    if not repeat:
        break