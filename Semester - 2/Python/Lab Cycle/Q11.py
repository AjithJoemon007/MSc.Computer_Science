n = int(input("Enter the number of lines: "))

for i in range(n, 0, -1):
    print(" " * (n - i), end="")

    for j in range(1, i + 1):
        print(j, end=" ")

    print()