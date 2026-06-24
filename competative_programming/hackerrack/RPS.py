t = int(input())

while(t > 0) :
    n, x2, x1, k = map(int, input().split())
    
    c = min(abs(x2-x1) , n - abs(x2-x1) )
    if (c==1) :
        k = 0 
    print(c+k)
    t = t -1 
