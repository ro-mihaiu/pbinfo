#include <cstdio>
#include <cstdint>

FILE *input;
char buffer[8192];
int pos = 0, length = 0;

int nextChar() {
    if (pos == length) {
        length = fread(buffer, 1, sizeof(buffer), input);
        pos = 0;
        if (!length) return -1;
    }
    return buffer[pos++];
}

uint64_t readNumber() {
    int c = nextChar();
    while (c != -1 && c <= ' ') c = nextChar();
    uint64_t value = 0;
    while (c >= '0' && c <= '9') {
        value = value * 10 + c - '0';
        c = nextChar();
    }
    return value;
}

int main() {
    input = fopen("frecvimp.in", "r");
    FILE *output = fopen("frecvimp.out", "w");
    int n = (int)readNumber();
    uint64_t answer = 0;
    while (n--) {
        uint64_t x = readNumber();
        if ((x & (x - 1)) == 0) answer ^= x;
    }
    fprintf(output, "%llu", (unsigned long long)answer);
    fclose(input);
    fclose(output);
}
