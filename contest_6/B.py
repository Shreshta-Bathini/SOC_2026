
t = int(input())

for _ in range(t):
    n = int(input())

    arr = []
    
    for i in range(1, n + 1):
        arr.append(i)

    for i in range(1, n + 1):
        arr.append(i)

    for i in range(2, n + 1):
        arr.append(i)
    arr.append(1)

    for i in range(1, n + 1):
        arr.append(i)

    print(*arr)