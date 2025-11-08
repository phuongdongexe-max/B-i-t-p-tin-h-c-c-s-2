/*#include <stdio.h>
//int main() {
//    int a;
//    float b;
//    char c;
//    a = 10;
//    b = 5.5;
//    c = 'A';
//    printf("Gia tri cua bien int a: %d\n", a);
//    printf("Gia tri cua bien float b: %.1f\n", b);
//    printf("Gia tri cua bien char c: %c\n", c);
//    return 0;
//} */


/*#include <stdio.h>
int main() {
    int x, y;
    printf("Nhap vao hai so nguyen x va y: ");
    scanf("%d%d", &x, &y);
    printf("%d + %d = %d\n", x, y, x + y);
    printf("%d - %d = %d\n", x, y, x - y);
    printf("%d * %d = %d\n", x, y, x * y);
    if (y == 0) {
        printf("Khong the thuc hien phep chia/chia du cho 0.\n");
    } else {
        printf("%d / %d = %d\n", x, y, x / y);
        printf("%d %% %d = %d\n", x, y, x % y);
    }
    printf("--- Ket qua so sanh ---\n");
    if (x > y) {
        printf("%d > %d\n", x, y);
    }
    if (x < y) {
        printf("%d < %d\n", x, y);
    }
    if (x <= y) {
        printf("%d <= %d\n", x, y);
    }
    if (x == y) {
        printf("%d == %d\n", x, y);
    }
    return 0;
}*/


/*#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap vao hai so nguyen a va b: ");
    scanf("%d%d", &a, &b);
    if (a > 0) {
        if (b > 0) {
            printf("Ket qua kiem tra (a > 0 va b > 0): Ca hai so deu lon hon 0.\n");
        } else {
            printf("Ket qua kiem tra (a > 0 va b > 0): Khong phai ca hai so deu lon hon 0.\n");
        }
    } else {
        printf("Ket qua kiem tra (a > 0 va b > 0): Khong phai ca hai so deu lon hon 0.\n");
    }
    if ((a % 2 == 0) || (b % 2 == 0)) {
        printf("Ket qua kiem tra (a chan || b chan): It nhat mot trong hai so la so chan.\n");
    } else {
        printf("Ket qua kiem tra (a chan || b chan): Khong co so nao la so chan.\n");
    }
    return 0;
}*/


/*#include <stdio.h>
#include <math.h>
int main() {
    float x;
    double canBacHai;
    double luyThua;
    printf("Nhap vao mot so thuc x: ");
    scanf("%f", &x);
    canBacHai = sqrt(x);
    luyThua = pow(x, 3);
    printf("Can bac hai cua x: %lf\n", canBacHai);
    printf("x luy thua 3: %lf\n", luyThua);
    return 0;
}*/


#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int doDai;
    int ketQuaSoSanh;
    int i = 0;
    printf("Nhap vao mot chuoi str: ");
    fgets(str, 100, stdin);
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
    doDai = strlen(str);
    printf("Do dai cua chuoi: %d\n", doDai);
    ketQuaSoSanh = strcmp(str, "hello");
    printf("Ket qua so sanh voi 'hello' (strcmp): %d\n", ketQuaSoSanh);
    if (ketQuaSoSanh == 0) {
        printf("Chuoi da nhap giong 'hello'.\n");
    } else {
        printf("Chuoi da nhap KHONG giong 'hello'.\n");
    }
    return 0;
}



#include <stdio.h>
int main() {
    int counter;
    counter = 0;
    printf("Gia tri ban dau: %d\n", counter);
    counter++;
    printf("Gia tri sau khi tang (++): %d\n", counter);
    counter--;
    printf("Gia tri sau khi giam (--): %d\n", counter);
    return 0;
}
