# Exp 10: Date and Time using TCP Sockets

## Aim
To send the date and time from a server to a client using TCP sockets in C.

## Algorithm
1. Server creates a socket, binds to port 5000 and listens.
2. Client connects to the server.
3. Server reads the system time and sends it.
4. Client prints it and both close.

## How to run (Linux or WSL)
```
gcc server.c -o server
gcc client.c -o client
./server      # terminal 1
./client      # terminal 2
```

## Sample output
```
Server waiting on port 5000...
Date and time sent to client.
Date and time from server: Thu Dec 31 10:34:00 2026
```
