def is_prime(num):
    if num <= 1:
        return False

    for i in range(2, num):
        if num % i == 0:
            return False

    return True


limit = int(input("Enter the limit: "))

print("Prime numbers up to", limit, ":")

for num in range(2, limit + 1):
    if is_prime(num):
        print(num, end=" ")