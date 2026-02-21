A = int(input())
B = int(input())

max_xor = A ^ B
min_shifts = 0

shift = 0
temp = B

while temp > 0:
    temp >>= 1
    shift += 1
    curr_xor = A ^ temp
    
    if curr_xor > max_xor:
        max_xor = curr_xor
        min_shifts = shift

print(max_xor, min_shifts)