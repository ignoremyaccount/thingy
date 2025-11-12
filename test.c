#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

int opposite(int x, int N) {
    return (N - 1) - x;
}

void print_binary8(uint8_t x) {
    char buf[8];
    for (int i = 7; i >= 0; i--) {
        buf[opposite(i, 8)] = ((x >> i) & 1) ? '1' : '0';
    }
    write(STDOUT_FILENO, buf, 8);
}

int main() {
    int8_t inc = 0;
    for (int i = 0; i < 256; i++) {
        print_binary8(inc);
        printf(" :: %d\n", inc);
        inc++;
    }
    return 0;
}
