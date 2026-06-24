t = int(input())

for _ in range(t):
    s = input()
    n = len(s)

    pref = [0] * (n + 1)

    # deletions needed on left
    # keep only '2'
    for i in range(n):
        pref[i + 1] = pref[i]
        if s[i] != '2':
            pref[i + 1] += 1

    suff = [0] * (n + 1)

    # deletions needed on right
    # keep only '1' or '3'
    for i in range(n - 1, -1, -1):
        suff[i] = suff[i + 1]
        if s[i] != '1' and s[i] != '3':
            suff[i] += 1

    ans = n

    for i in range(n + 1):
        ans = min(ans, pref[i] + suff[i])

    print(ans)
    