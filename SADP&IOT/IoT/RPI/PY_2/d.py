filename = input("Enter filename: ")

try:
    with open(filename, "r") as file:
        for line_no, line in enumerate(file, start=1):
            word_count = len(line.split())
            print(f"Line {line_no}: {word_count} words")

except FileNotFoundError:
    print("Error: File not found.")
