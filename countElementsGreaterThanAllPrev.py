n = int(input())
count = 0
max_val = float('-inf')

for _ in range(n):
    val = int(input())
    if val > max_val:
        max_val = val
        count += 1

print(count)