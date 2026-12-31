# Exp 11: DNS Server and Client using UDP

## Aim
To implement a simple DNS-style server and client in C using UDP sockets. It uses a fixed name table and plain text messages.

## Algorithm
1. Server binds a UDP socket to port 5453.
2. Client sends a domain name.
3. Server looks it up in its table.
4. Server returns the IP address or "Name not found".

## How to run (Linux or WSL)
```
gcc server.c -o server
gcc client.c -o client
./server      # terminal 1
./client      # terminal 2
```

## Sample output
```
Enter domain name: www.college.edu
IP address: 192.168.10.5
```
