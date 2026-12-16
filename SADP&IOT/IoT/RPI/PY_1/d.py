import math

shape = input("Enter shape (rectangle/triangle/circle): ").lower()

if shape == "rectangle":
    length = float(input("Enter length: "))
    breadth = float(input("Enter breadth: "))
    area = length * breadth
    print("Area of rectangle =", area)

elif shape == "triangle":
    base = float(input("Enter base: "))
    height = float(input("Enter height: "))
    area = 0.5 * base * height
    print("Area of triangle =", area)

elif shape == "circle":
    radius = float(input("Enter radius: "))
    area = math.pi * radius ** 2
    print("Area of circle =", round(area, 2))

else:
    print("Invalid shape entered.")
