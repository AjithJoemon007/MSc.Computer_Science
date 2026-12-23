num = int(input("Enter a number: "))

temp = num
reverse = 0

while temp > 0:
    digit = temp % 10
    reverse = reverse * 10 + digit
    temp //= 10

if num >= 0 and num == reverse:
    print(num, "is a Palindrome")
else:
    print(num, "is not a Palindrome")