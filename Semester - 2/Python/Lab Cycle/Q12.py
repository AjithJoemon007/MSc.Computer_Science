name = input("Enter your name: ")
age = int(input("Enter your age: "))
gpa = float(input("Enter your GPA: "))

# String concatenation
print("\nUsing String Concatenation:")
print("Hello " + name + ", you are " + str(age) +
      " years old, and your GPA is " + str(gpa))

# str.format() method
print("\nUsing format() method:")
print("Hello {}, you are {} years old, and your GPA is {:.2f}".format(name, age, gpa))

# f-string
print("\nUsing f-strings:")
print(f"Hello {name}, you are {age} years old, and your GPA is {gpa:.2f}")

# % formatting
print("\nUsing % formatting:")
print("Hello %s, you are %d years old, and your GPA is %.2f" % (name, age, gpa))