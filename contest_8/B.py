t = int(input())

for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))
        b = list(map(int, input().split()))

        u = [False] * n
        p = []

        for x in b:
            f = -1
            for i in range(n):
                if not u[i] and a[i] <= x:
                    f = i
                    break
            if f == -1:
                print(-1)
                break
            u[f] = True
            p.append(f)
        else:
            ans = 0
            for i in range(n):
                for j in range(i + 1, n):
                    if p[i] > p[j]:
                        ans += 1
            print(ans)