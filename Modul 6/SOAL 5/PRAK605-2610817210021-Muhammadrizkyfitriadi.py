n = int(input())

print("Matriks A")
A = []
for i in range(n):
    A.append(list(map(int, input().split())))

print("Matriks B")
B = []
for i in range(n):
    B.append(list(map(int, input().split())))

C = []
for i in range(n):
    baris = []
    for j in range(n):
        total = 0
        for k in range(n):
            total = total + A[i][k] * B[k][j]
        baris.append(total)
    C.append(baris)

print("Matriks AXB")
for i in range(n):
    print(*C[i])