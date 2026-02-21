n = int(input())
arr = []

for _ in range(n):
    arr.append(int(input()))

result = [x for x in arr if x != 0]
result += [0] * (n - len(result))

print(*result)