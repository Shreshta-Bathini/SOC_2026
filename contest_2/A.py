t = int(input())

for _ in range(t):
    n, m = map(int, input().split())

    pos = [-1] * n
    possible = True

    for cow in range(1, n + 1):
        cards = sorted(map(int, input().split()))

        r = cards[0] % n

        # all cards of this cow must have same remainder
        for x in cards:
            if x % n != r:
                possible = False

        # two cows cannot have same position
        if pos[r] != -1:
            possible = False

        pos[r] = cow

    if not possible or -1 in pos:
        print(-1)
    else:
        print(*pos)