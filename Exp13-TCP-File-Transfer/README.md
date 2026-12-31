# Exp 13: File Transfer using TCP

## Aim
To transfer a file from a server to a client using TCP sockets in C.

## Algorithm
1. Server opens the file and listens on port 5001.
2. Client connects.
3. Server sends the file in blocks.
4. Client writes the blocks to received.txt.

## How to run (Linux or WSL)
```
gcc server.c -o server
gcc client.c -o client
./server sample.txt   # terminal 1
./client              # terminal 2
```

## Sample output
```
File sent: 60 bytes
File received: 60 bytes, saved as received.txt
```
