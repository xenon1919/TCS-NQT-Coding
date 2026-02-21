from collections import Counter

n = int(input())
arr = list(map(int, input().split()))

freq = Counter(arr)
count = 0

unique_vals = list(freq.keys())

for x in unique_vals:
    for y in unique_vals:
        if freq[x] >= y and freq[y] >= x:
            count += 1

print(count)