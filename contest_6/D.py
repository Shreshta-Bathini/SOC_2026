def good(arr):
    s = set()
    last = {}

    for i, x in enumerate(arr):
        if x in last and last[x] != i - 1:
            return False
        last[x] = i

    return True


t = int(input())

for _ in range(t):
    n = int(input())
    arr = list(map(int, input().split()))

    if good(arr):
        print("YES")
        continue

    bad = []

    last = {}

    for i, x in enumerate(arr):
        if x in last and last[x] != i - 1:
            bad.append(i)
        last[x] = i

    c = set()

    for i in bad:
        c.add(i)
        c.add(i - 1)

    c = [x for x in c if 0 <= x < n]

    ok = False

    for i in c:
        for j in range(n):
            arr[i], arr[j] = arr[j], arr[i]

            if good(arr):
                ok = True

            arr[i], arr[j] = arr[j], arr[i]

            if ok:
                break

        if ok:
            break

    print("YES" if ok else "NO")