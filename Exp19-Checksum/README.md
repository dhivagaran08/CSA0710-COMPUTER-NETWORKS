# Exp 19: Checksum for Error Detection

## Aim
To demonstrate the 16-bit checksum method in C.

## Algorithm
1. Add the words using one's complement addition.
2. Complement the sum to get the checksum.
3. Receiver adds the words and checksum.
4. A result of FFFF means no error was detected.

## How to run (Linux or WSL)
```
gcc checksum.c -o checksum
./checksum
```

## Sample output
```
Number of 16-bit words: 4
Enter the words in hex: 4500 0073 0000 4000
Sum      : 8573
Checksum : 7A8C
Receiver total: FFFF -> No error
With one bit changed: 0001 -> Error detected
```
