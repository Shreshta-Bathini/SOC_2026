t = int(input())

for _ in range(t):
    n = int(input())

    r = n % 12

    if r <= 9:
        a = r
    elif r == 10:
        a = 22
    else:
        a = 11

    b = n - a

    if b >= 0 and b % 12 == 0:
        print(a, b)
    else:
        print(-1)