#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

int main(int argc, char *argv[]) {
    char *end;
    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9') {
        fprintf(stderr, "Usage: roman INTEGER (1-3999)\n");
        return 1;
    }
    errno = 0;
    long n = strtol(argv[1], &end, 10);
    if (errno || *end != '\0' || n < 1 || n > 3999) {
        fprintf(stderr, "Invalid integer\n");
        return 1;
    }
    const int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const char *symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    for (size_t i = 0; i < sizeof values / sizeof values[0]; ++i) {
        while (n >= values[i]) {
            fputs(symbols[i], stdout);
            n -= values[i];
        }
    }
    putchar('\n');
    return 0;
}
