t = int(input())

for _ in range(t):
    n, k = map(int, input().split())

    s1 = input().strip()
    s2 = input().strip()

    a1 = int(s1, 2)
    a2 = int(s2, 2)

    size = (1 << k) + 1

    arr = [-1] * size

    arr[0] = a1
    arr[size - 1] = a2

    filled = [0, size - 1]

    # perform operations until all positions are filled
    while len(filled) < size:

        new_indices = []

        for i in range(len(filled) - 1):

            left = filled[i]
            right = filled[i + 1]

            mid = (left + right) // 2

            arr[mid] = arr[left] ^ arr[right]

            new_indices.append(mid)

        filled.extend(new_indices)
        filled.sort()

    ans = 0

    for num in arr:

        ones = num.bit_count()
        zeros = n - ones

        ans += ones * zeros

    print(ans)