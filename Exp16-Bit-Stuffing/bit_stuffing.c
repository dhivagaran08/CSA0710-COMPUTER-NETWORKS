/* Exp 16: bit stuffing and de-stuffing with flag 01111110 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char data[101], stuffed[128], out[101];
    printf("Enter binary data (max 100 bits): ");
    if (scanf("%100s", data) != 1 || strspn(data, "01") != strlen(data)) {
        printf("\nOnly 0 and 1 allowed\n");
        return 1;
    }
    int j = 0, ones = 0;
    for (int i = 0; data[i]; i++) {
        stuffed[j++] = data[i];
        ones = data[i] == '1' ? ones + 1 : 0;
        if (ones == 5) { stuffed[j++] = '0'; ones = 0; }
    }
    stuffed[j] = '\0';
    printf("\nStuffed data : %s\n", stuffed);
    printf("Frame        : 01111110%s01111110\n", stuffed);
    int k = 0;
    ones = 0;
    for (int i = 0; stuffed[i]; i++) {
        out[k++] = stuffed[i];
        ones = stuffed[i] == '1' ? ones + 1 : 0;
        if (ones == 5) { i++; ones = 0; if (!stuffed[i]) break; }
    }
    out[k] = '\0';
    printf("De-stuffed   : %s\n", out);
    return 0;
}
