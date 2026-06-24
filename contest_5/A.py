t = int(input())
while (t > 0) :
    n = int(input())
    arr = list(map(int, input().split()))
    if (arr[n-1] != -1 and arr[0] != -1) :
        for i in range(n) :
            if (arr[i] == -1) :
                arr[i] = 0
        print(abs(arr[n-1]-arr[0]))
        print(*arr)
    elif (arr[n-1] != -1 and arr[0] == -1) :
       
        arr[0] = arr[n-1]
        
        for i in range(n) :
            if (arr[i] == -1) :
                arr[i] = 0
        print(0)        
        print(*arr)
    elif(arr[n-1] == -1 and arr[0] != 0) :
                print(0)
                arr[n-1] = arr[0]
                for i in range(n) :
                    if (arr[i] == -1) :
                        arr[i] = 0
                print(*arr)       
    else :
            for i in range(n) :
                if (arr[i] == -1) :
                    arr[i] = 0
            print(abs(arr[n-1]-arr[0]))
            print(*arr)
    t = t-1         