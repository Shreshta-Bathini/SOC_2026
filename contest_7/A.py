t = int(input())

for _ in range(t) :
    
    n = int(input())
    arr = list(map(int, input().split()))
    m = 0 
    k = 7 
    for i in range(n) :
        if (arr[i] > m) :
            m = arr[i]
        if (arr[i] < k) :
            k = arr[i]
    print(m-k+1)