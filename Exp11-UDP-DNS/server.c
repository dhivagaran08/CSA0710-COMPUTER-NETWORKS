/* Exp 11: simple DNS server over UDP using a fixed name table */
#include <stdio.h>
#include <string.h>
#include <arpa/inet.h>

int main(void) {
    const char *table[][2] = {
        {"www.college.edu", "192.168.10.5"},
        {"mail.college.edu", "192.168.10.6"},
        {"ftp.college.edu", "192.168.10.7"}
    };
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    struct sockaddr_in a = {0}, c;
    a.sin_family = AF_INET;
    a.sin_addr.s_addr = htonl(INADDR_ANY);
    a.sin_port = htons(5453);
    if (bind(s, (struct sockaddr *)&a, sizeof a) < 0) { perror("bind"); return 1; }
    printf("DNS server running on UDP port 5453 (Ctrl+C to stop)\n");
    fflush(stdout);
    for (;;) {
        char name[256];
        socklen_t len = sizeof c;
        ssize_t n = recvfrom(s, name, sizeof name - 1, 0, (struct sockaddr *)&c, &len);
        if (n < 0) continue;
        name[n] = '\0';
        const char *ip = "Name not found";
        for (size_t i = 0; i < sizeof table / sizeof table[0]; i++)
            if (strcmp(name, table[i][0]) == 0) ip = table[i][1];
        sendto(s, ip, strlen(ip), 0, (struct sockaddr *)&c, len);
        printf("Query: %s -> %s\n", name, ip);
        fflush(stdout);
    }
}
