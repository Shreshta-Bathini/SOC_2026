t = int(input())

for _ in range(t):
    n, k = map(int, input().split())     
    a1 = int(input().strip(), 2)
    a2 = int(input().strip(), 2)

    s = 1 if k % 2 == 0 else -1
    f = (pow(2, k) - s) // 3          
    g = (pow(2, k + 1) + s + 3) // 6   

    ans = 0
    for num, c in ((a1, g), (a2, g), (a1 ^ a2, f)):
        o = num.bit_count()
        z = n - o
        ans += c * o * z

    print(ans)

