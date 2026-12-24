limit = int(input("Enter the limit: "))

print("Even numbers:")

for i in range(2, limit + 1, 2):
    print(i, end=" ")