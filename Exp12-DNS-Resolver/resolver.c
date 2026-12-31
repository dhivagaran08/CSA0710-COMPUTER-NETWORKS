/* Exp 12: ask a given DNS server for the IPv4 (A) record of a host.
   Usage: ./resolver <dns-server-ip> <hostname> [port] */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

/* Returns the offset just after a (possibly compressed) name, or -1. */
static int skip_name(const unsigned char *p, int len, int i) {
    while (i < len) {
        if ((p[i] & 0xC0) == 0xC0) return i + 2;
        if (p[i] == 0) return i + 1;
        i += p[i] + 1;
    }
    return -1;
}

int main(int argc, char **argv) {
    if (argc < 3) {
        printf("Usage: %s <dns-server-ip> <hostname> [port]\n", argv[0]);
        return 1;
    }
    unsigned char q[512] = {0x12, 0x34, 0x01, 0x00, 0, 1, 0, 0, 0, 0, 0, 0};
    unsigned char r[512];
    int n = 12;

    /* encode www.example.com as 3www7example3com0 */
    const char *h = argv[2];
    if (strlen(h) > 253) { printf("Name too long\n"); return 1; }
    while (*h) {
        size_t l = strcspn(h, ".");
        if (l == 0 || l > 63) { printf("Invalid name\n"); return 1; }
        q[n++] = (unsigned char)l;
        memcpy(q + n, h, l);
        n += l;
        h += l;
        if (*h == '.') h++;
    }
    q[n++] = 0;
    q[n++] = 0; q[n++] = 1;   /* type A   */
    q[n++] = 0; q[n++] = 1;   /* class IN */

    struct sockaddr_in a = {0};
    a.sin_family = AF_INET;
    a.sin_port = htons(argc > 3 ? atoi(argv[3]) : 53);
    if (inet_pton(AF_INET, argv[1], &a.sin_addr) != 1) {
        printf("Invalid server address\n");
        return 1;
    }
    int s = socket(AF_INET, SOCK_DGRAM, 0);
    struct timeval tv = {3, 0};
    setsockopt(s, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof tv);
    if (connect(s, (struct sockaddr *)&a, sizeof a) < 0) { perror("connect"); return 1; }
    send(s, q, n, 0);
    int len = recv(s, r, sizeof r, 0);
    close(s);
    if (len < 12 || r[0] != q[0] || r[1] != q[1]) { printf("No valid reply\n"); return 1; }
    if (r[3] & 0x0F) { printf("Server returned error code %d\n", r[3] & 0x0F); return 1; }

    int qd = r[4] << 8 | r[5], an = r[6] << 8 | r[7], i = 12, found = 0;
    while (qd-- > 0 && i >= 0) i = skip_name(r, len, i) + 4;
    while (an-- > 0 && i >= 0 && i < len) {
        i = skip_name(r, len, i);
        if (i < 0 || i + 10 > len) break;
        int type = r[i] << 8 | r[i + 1], rd = r[i + 8] << 8 | r[i + 9];
        i += 10;
        if (i + rd > len) break;
        if (type == 1 && rd == 4) {
            printf("%s has address %d.%d.%d.%d\n", argv[2], r[i], r[i+1], r[i+2], r[i+3]);
            found = 1;
        }
        i += rd;
    }
    if (!found) printf("No A record found\n");
    return found ? 0 : 1;
}
