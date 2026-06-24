import math 
t = int(input())

for _ in range(t):
    n, x, y, z = map(int, input().split())
    t1 = math.ceil(n / (x + y))

    if z * x >= n:
        t2 = math.ceil(n / x)
    else:
        r = n - z * x
        t2 = z + math.ceil(r / (x + 10 * y))

    print(min(t1, t2))