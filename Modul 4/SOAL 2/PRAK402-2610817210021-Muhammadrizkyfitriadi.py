batas_angka = int(input())

for i in range(1, batas_angka + 1):
    if i % 2 != 0:
        print(i, end=" ")
print()

for i in range(batas_angka, 1, -1):
    if i % 2 == 0:
        print(i, end=" ")