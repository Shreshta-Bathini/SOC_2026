def f(a, b, x):
    if a > b:
        a, b = b, a
    if a == b:
        return 0
    return min(b - a, 1 + f(a, b // x, x))


t = int(input())

for _ in range(t) :
    a,b,k = map(int, input().split())

    print(f(a,b,k))
        