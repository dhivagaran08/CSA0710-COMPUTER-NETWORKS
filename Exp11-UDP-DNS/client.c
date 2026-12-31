/* Exp 11: DNS client over UDP */
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main(void) {
    char name[256], ip[64];
    printf("Enter domain name: ");
    fflush(stdout);
    if (scanf("%255s", name) != 1) return 1;
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_port = htons(5453);
    inet_pton(AF_INET, "127.0.0.1", &a.sin_addr);
    struct timeval tv = {3, 0};
    setsockopt(s, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof tv);
    sendto(s, name, strlen(name), 0, (struct sockaddr *)&a, sizeof a);
    ssize_t n = recv(s, ip, sizeof ip - 1, 0);
    if (n < 0) { printf("No reply from server\n"); return 1; }
    ip[n] = '\0';
    printf("IP address: %s\n", ip);
    close(s);
    return 0;
}
