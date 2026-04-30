# mario.py — CS50x 2023 Week 6
# Prints a double pyramid (more comfortable).

while True:
    try:
        height = int(input("Height: "))
        if 1 <= height <= 8:
            break
    except ValueError:
        pass

for i in range(height):
    spaces = " " * (height - i - 1)
    hashes = "#" * (i + 1)
    print(f"{spaces}{hashes}  {hashes}")
