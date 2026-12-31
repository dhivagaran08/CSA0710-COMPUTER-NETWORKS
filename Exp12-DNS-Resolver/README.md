# Exp 12: Client that Queries a Given DNS Server

## Aim
To resolve a hostname by sending a DNS query to a chosen DNS server.

## Algorithm
1. Build a DNS query for the A record.
2. Send it over UDP to the given server, port 53.
3. Check the reply ID and error code.
4. Read the answer records and print IPv4 addresses.

## How to run (Linux or WSL)
```
gcc resolver.c -o resolver
./resolver 8.8.8.8 github.com
```

## Sample output
```
github.com has address 140.82.114.3
(the address can differ on your network)
```
