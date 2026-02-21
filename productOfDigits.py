n = input().strip()
product = 1

for digit in n:
    product *= int(digit)

print(product)