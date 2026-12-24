total = 0

while True:
    value = input("Enter a number (or any non-numeric value to stop): ")

    try:
        num = float(value)
        total += num
        print("Current total:", total)

    except ValueError:
        print("Invalid input. Stopping the program.")
        print("Final total:", total)
        break