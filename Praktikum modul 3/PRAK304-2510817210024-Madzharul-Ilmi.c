#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n < 0 || n >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    } else if (n == 0) {
        printf("No;\n");
    } else if (n >= 1 && n <= 9) {
        printf("Satuan\n");
    } else if (n >= 10 && n <= 19) {
        printf("Belasam\n");
    } else {
        printf("Puluhan\n");
    }
    return 0;
}