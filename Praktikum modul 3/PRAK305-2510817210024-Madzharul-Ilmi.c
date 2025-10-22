#include <stdio.h>

int main() {
    int detik, jam, menit, detik_sisa, hari;
    scanf("%d", &detik);

    jam = detik / 3600;
    menit = (detik % 3600) / 60;
    detik_sisa = detik % 60;

    if (jam >= 24) {
        hari = jam / 24;
        jam = jam % 24;
        printf("%d hari %d jam %d menit %d detik\n", hari, jam, menit, detik_sisa);
    } else {
        printf("%02d:%02d:%02d\n", jam, menit, detik_sisa);
    }
    return 0;
}