start_day = input().strip()
days = int(input())

mapping = {
    "mon": 6, "tue": 5, "wed": 4,
    "thu": 3, "fri": 2, "sat": 1,
    "sun": 0
}

ans = 0
if days - mapping[start_day[:3]] >= 1:
    ans = 1 + (days - mapping[start_day[:3]]) // 7

print(ans)