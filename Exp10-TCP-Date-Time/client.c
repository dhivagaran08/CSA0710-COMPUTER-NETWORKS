/* Exp 10: TCP date and time client */
#include <stdio.h>
#include <unistd.h>
#include <arpa/inet.h>

int main(void) {
    int s = socket(AF_INET, SOCK_STREAM, 0);
    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_port = htons(5000);
    inet_pton(AF_INET, "127.0.0.1", &a.sin_addr);
    if (connect(s, (struct sockaddr *)&a, sizeof a) < 0) {
        perror("connect");
        return 1;
    }
    char buf[128];
    ssize_t n;
    printf("Date and time from server: ");
    while ((n = recv(s, buf, sizeof buf, 0)) > 0)
        fwrite(buf, 1, n, stdout);
    close(s);
    return 0;
}
