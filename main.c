#include <stdio.h>

int main(void) {
    const char *cake[] = {
        "        i   i   i",
        "        |   |   |",
        "     ___|___|___|___",
        "    |               |",
        "    |~~~~~~~~~~~~~~~|",
        "    |_______________|"
    };

    putchar('\n');
    for (int i = 0; i < 6; i++) {
        puts(cake[i]);
    }
    printf("\n     CXD  生日快乐!\n");
    return 0;
}