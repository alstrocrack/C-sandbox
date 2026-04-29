#include <stdio.h>

void add_value(int* val) {
    *val += 1;
}

int main() {
    char* str = "Hello";

    for (char* pt = str; *pt != 0; pt++) {
        printf("%c\n", *pt);
    }

    int a = 100;
    add_value(&a);   

    printf("Value of a: %d\n", a);
}