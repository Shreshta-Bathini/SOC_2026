t = int(input())
while ( t > 0) :
    n = int ( input())
    arr = list(map(int, input().split()))
    mx = 0

    for i in range(n):
        for j in range(i + 1, n):
            mx = max(mx, arr[i] ^ arr[j])
    print(mx)
    t = t-1 