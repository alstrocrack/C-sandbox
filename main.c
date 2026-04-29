#include <stdio.h>

int main() {
    char* str = "Hello";

    for (char* pt = str; *pt != 0; pt++) {
        printf("%c\n", *pt);
    }
}