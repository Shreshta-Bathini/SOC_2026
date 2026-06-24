t = int(input())

for _ in range(t) :
    n = int(input())
    a = list(map(int, input().split()))

    segs = []
    info = {}

    for l in range(n):
        freq = [0] * (n + 1)
        mn = n + 1
        mx = 0
        d = True
        for r in range(l, n):
            x = a[r]
            if freq[x]:
                d = False
            freq[x] += 1
            mn = min(mn, x)
            mx = max(mx, x)
            len = r - l + 1
            if d and mx - mn + 1 == len:
                segs.append((len, mn, l, r))
                k = (len, mn)
                if k not in info:
                    info[k] = [r, l] 
                else:
                    info[k][0] = min(info[k][0], r)
                    info[k][1] = max(info[k][1], l)

    ans = 0

    for len, mn, l, r in segs:
        for p in (mn + len, mn - len):
            k = (len, p)
            if k not in info:
                continue
            u,v = info[k]
            if u < l or v > r:
                ans = max(ans, len)

    print(ans)
