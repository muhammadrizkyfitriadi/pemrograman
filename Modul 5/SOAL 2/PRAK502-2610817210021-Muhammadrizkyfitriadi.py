import math

def hitung(nilai1, nilai2):
    selisih = nilai1 - nilai2
    return int(math.fabs(selisih))

def mutlak(angka):
    return int(math.fabs(angka))

a, c, b, d = map(int, input().split())
Hasil = hitung(a, b) + hitung(c, d)
print(mutlak(Hasil))