detik = int(input("Masukkan jumlah detik: "))

jam = detik // 3600
menit = (detik % 3600) // 60
detik_sisa = detik % 60

if jam >= 24:
    hari = jam // 24
    jam = jam % 24
    print(f"{hari} hari {jam:02d}:{menit:02d}:{detik_sisa:02d}")
else:
    print(f"{jam:02d}:{menit:02d}:{detik_sisa:02d}")