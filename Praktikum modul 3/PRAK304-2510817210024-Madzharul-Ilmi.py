n = int(input())

if n < 0 or n >= 100:
    print("Anda Menginput Melebihi Limit Bilangan")
elif n == 0:
    print("Nol")
elif n >= 1 and n <= 9:
    print("Satuan")
elif n >= 10 and n <= 19:
    print("Belasan")
else:
    print("Puluhan")