# Exp 16: Bit Stuffing

## Aim
To implement bit stuffing and de-stuffing in C.

## Algorithm
1. Read the binary data.
2. After five consecutive 1s, insert a 0.
3. Add the flag 01111110 at both ends.
4. At the receiver, remove the 0 that follows five 1s.

## How to run (Linux or WSL)
```
gcc bit_stuffing.c -o bs
./bs
```

## Sample output
```
Enter binary data (max 100 bits): 0111111111100
Stuffed data : 011111011111000
Frame        : 0111111001111101111100001111110
De-stuffed   : 0111111111100
```
