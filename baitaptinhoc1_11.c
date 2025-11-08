#include <stdio.h>
int main() {
    int n;
    int i;
    int flag = 1;
    printf("Nhap vao mot so: ");
    scanf("%d", &n);
    if (n <= 1) {
        flag = 0;
    } else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                flag = 0;
                break;
            }
        }
    }
    if (flag == 1) {
        printf("%d la so nguyen to.\n", n);
    } else {
        printf("%d khong phai la so nguyen to.\n", n);
    }
    return 0;
}
