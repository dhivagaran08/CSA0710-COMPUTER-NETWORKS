/* Exp 19: 16-bit one's complement checksum */
#include <stdio.h>

static unsigned add(unsigned a, unsigned b) {
    unsigned s = a + b;
    return (s & 0xFFFF) + (s >> 16);
}

int main(void) {
    unsigned word[50], sum = 0;
    int n;
    printf("Number of 16-bit words: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) return 1;
    printf("\nEnter the words in hex: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%x", &word[i]) != 1 || word[i] > 0xFFFF) return 1;
        sum = add(sum, word[i]);
    }
    unsigned check = ~sum & 0xFFFF;
    printf("\nSum      : %04X\nChecksum : %04X\n", sum, check);
    unsigned r = add(sum, check);
    printf("Receiver total: %04X -> %s\n", r, r == 0xFFFF ? "No error" : "Error");
    unsigned bad = add(0, word[0] ^ 1);
    for (int i = 1; i < n; i++) bad = add(bad, word[i]);
    bad = add(bad, check);
    printf("With one bit changed: %04X -> %s\n", bad, bad == 0xFFFF ? "No error" : "Error detected");
    return 0;
}
