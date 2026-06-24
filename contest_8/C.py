t = int(input())

for _ in range(t):
        n = int(input())
        a = list(map(int, input().split()))

        m = 0
        i = 0
        j = 0

        for x in a:
            if m <= x:
                j = i
            i += x
            m = i - j

        print(m)