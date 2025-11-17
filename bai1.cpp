#include <stdio.h>

int main() {
    // Khai báo bi?n nguyên th?y
    int num = 42;

    // Khai báo con tr? tr? ð?n bi?n num
    int *ptr = &num;

    // S? d?ng con tr? ð? in giá tr?
    printf("Gia tri cua num: %d\n", *ptr);

    // S? d?ng con tr? ð? in ð?a ch?
    printf("Dia chi cua num: %p\n", (void*)ptr);

    return 0;
}

