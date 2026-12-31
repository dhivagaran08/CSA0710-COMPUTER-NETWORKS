/* Exp 13: TCP file transfer client. Saves the data as received.txt */
#include <stdio.h>
#include <unistd.h>
#include <arpa/inet.h>

int main(void) {
    int s = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_port = htons(5001);
    inet_pton(AF_INET, "127.0.0.1", &a.sin_addr);
    if (connect(s, (struct sockaddr *)&a, sizeof a) < 0) { perror("connect"); return 1; }
    FILE *f = fopen("received.txt", "wb");
    if (!f) { perror("file"); return 1; }
    char buf[1024];
    ssize_t n;
    size_t total = 0;
    while ((n = recv(s, buf, sizeof buf, 0)) > 0) {
        fwrite(buf, 1, n, f);
        total += n;
    }
    fclose(f);
    close(s);
    printf("File received: %zu bytes, saved as received.txt\n", total);
    return 0;
}
