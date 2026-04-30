# credit.py — CS50x 2023 Week 6
# Validates credit card using Luhn's algorithm.

while True:
    try:
        card = int(input("Number: "))
        if card > 0:
            break
    except ValueError:
        pass

# Convert to string for digit access
s = str(card)
digits = len(s)

# Luhn's algorithm
total = 0
for i, ch in enumerate(reversed(s)):
    d = int(ch)
    if i % 2 == 1:
        d *= 2
        if d > 9:
            d = d // 10 + d % 10
    total += d

if total % 10 != 0:
    print("INVALID")
elif digits == 15 and s[:2] in ["34", "37"]:
    print("AMEX")
elif digits == 16 and 51 <= int(s[:2]) <= 55:
    print("MASTERCARD")
elif digits in [13, 16] and s[0] == "4":
    print("VISA")
else:
    print("INVALID")
