baris, kolom = map(int, input().split())
data = input().split()

matriks = []
k = 0
for i in range(baris):
    isi_baris = []
    for j in range(kolom):
        isi_baris.append(int(data[k]))
        k += 1
    matriks.append(isi_baris)

for i in range(baris):
    print(*matriks[i])