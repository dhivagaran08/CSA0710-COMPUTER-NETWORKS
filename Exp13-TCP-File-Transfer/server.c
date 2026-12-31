/* Exp 13: TCP file transfer server. Usage: ./server <file-to-send> */
#include <stdio.h>
#include <unistd.h>
#include <arpa/inet.h>

int main(int argc, char **argv) {
    if (argc != 2) { printf("Usage: %s <file>\n", argv[0]); return 1; }
    FILE *f = fopen(argv[1], "rb");
    if (!f) { perror("file"); return 1; }
    int s = socket(AF_INET, SOCK_STREAM, 0), on = 1;
    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_addr.s_addr = htonl(INADDR_ANY);
    a.sin_port = htons(5001);
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, &on, sizeof on);
    if (bind(s, (struct sockaddr *)&a, sizeof a) < 0 || listen(s, 1) < 0) {
        perror("server");
        return 1;
    }
    printf("Server waiting on port 5001...\n");
    fflush(stdout);
    int c = accept(s, NULL, NULL);
    if (c < 0) { perror("accept"); return 1; }
    char buf[1024];
    size_t n, total = 0;
    while ((n = fread(buf, 1, sizeof buf, f)) > 0) {
        size_t sent = 0;
        while (sent < n) {
            ssize_t k = send(c, buf + sent, n - sent, 0);
            if (k <= 0) { perror("send"); return 1; }
            sent += k;
        }
        total += n;
    }
    printf("File sent: %zu bytes\n", total);
    fclose(f);
    close(c);
    close(s);
    return 0;
}
