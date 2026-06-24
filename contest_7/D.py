t = int(input())

for _ in range(t):
    n, k = map(int, input().split())
    arr = list(map(int, input().split()))
    c = {}
    for x in arr:
        if x in c:
            c[x] += 1
        else:
            c[x] = 1
    v = sorted(c.keys())
    ans = True
    for u in v:
        if c[u] % 2 == 0:
            ans = False
            break
    if ans:
        for i in range(1, len(v)):
            if v[i] - v[i - 1] <= k:
                ans = False
                break
    print("NO" if ans else "YES")