#include <cstdio>

char buffer[4096];
int position = 0, length = 0;
FILE *input;

int nextChar() {
    if (position == length) {
        length = fread(buffer, 1, sizeof(buffer), input);
        position = 0;
        if (!length) return -1;
    }
    return buffer[position++];
}

int readInt() {
    int c = nextChar();
    while (c <= ' ' && c != -1) c = nextChar();
    int value = 0;
    while (c >= '0' && c <= '9') {
        value = value * 10 + c - '0';
        c = nextChar();
    }
    return value;
}

int main() {
    input = fopen("lowmem.in", "r");
    FILE *output = fopen("lowmem.out", "w");
    int n = readInt(), k = readInt(), threshold = 0;
    for (int i = 0; i < n; ++i) threshold = readInt();
    rewind(input);
    position = length = 0;
    readInt(); readInt();
    int run = 0, answer = 0;
    for (int i = 0; i < n; ++i) {
        if (readInt() <= threshold) ++run;
        else run = 0;
        if (run >= k) ++answer;
    }
    fprintf(output, "%d", answer);
    fclose(input);
    fclose(output);
}
