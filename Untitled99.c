#include <stdio.h>
int main() {
    int n;
    int i;
    int prime = 0;
    printf("Nhap vao mot so: ");
    scanf("%d", &n);
    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            prime = prime + i;
        }
    }
    if (prime == n && n > 0) {
        printf("%d la so hoan hao.\n", n);
    } else {
        printf("%d khong phai la so hoan hao.\n", n);
    }
    return 0;
}
