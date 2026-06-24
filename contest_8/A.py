t = int(input())

for _ in range(t) :
    n = int(input())
    a = list(map(int, input().split()))

    m = float('inf')
    res = 0

    for x in a:
        m = min(m, x)
        res += m

    print(res)