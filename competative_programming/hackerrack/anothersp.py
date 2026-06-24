t = int(input())
while (t > 0 ) :
    n = int(input())
    arr = []
    for _ in range(n):
        arr.append(int(input()))
    k = 0
    for i in range(1,n) :
        if (arr[i] < arr[i-1] and arr[i-1] > arr[i] + k ) :   
            k = arr[i-1] - arr[i]
            arr[i] = arr[i-1]

