/* Exp 15: Go-Back-N sliding window (simulation).
   The user chooses one frame whose first transmission is lost. */
#include <stdio.h>

int main(void) {
    int total, window, lost;
    printf("Number of frames, window size, frame to lose (0 = none): ");
    if (scanf("%d %d %d", &total, &window, &lost) != 3 || total < 1 || window < 1) {
        printf("\nInvalid input\n");
        return 1;
    }
    printf("\n");
    int base = 1, sent = 0;
    while (base <= total) {
        int end = base + window - 1 > total ? total : base + window - 1;
        for (int i = base; i <= end; i++, sent++)
            printf("Sender: frame %d sent\n", i);
        int i = base;
        for (; i <= end; i++) {
            if (i == lost) {
                printf("Frame %d lost. Timeout, go back to frame %d\n", i, i);
                lost = 0;
                break;
            }
            printf("Receiver: frame %d received, ACK %d\n", i, i);
        }
        base = i;
    }
    printf("All %d frames delivered in %d transmissions\n", total, sent);
    return 0;
}
