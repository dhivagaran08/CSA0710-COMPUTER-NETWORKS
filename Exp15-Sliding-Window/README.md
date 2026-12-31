# Exp 15: Sliding Window Protocol (Go-Back-N)

## Aim
To simulate the Go-Back-N sliding window protocol in C.

## Algorithm
1. Read the frame count, window size and frame to lose.
2. Send all frames in the window.
3. Accept and acknowledge frames in order.
4. On a lost frame, resend from that frame onwards.

## How to run (Linux or WSL)
```
gcc sliding_window.c -o sw
./sw
```

## Sample output
```
Number of frames, window size, frame to lose (0 = none): 5 3 3
Sender: frame 1 sent
Sender: frame 2 sent
Sender: frame 3 sent
Receiver: frame 1 received, ACK 1
Receiver: frame 2 received, ACK 2
Frame 3 lost. Timeout, go back to frame 3
Sender: frame 3 sent
Sender: frame 4 sent
Sender: frame 5 sent
Receiver: frame 3 received, ACK 3
Receiver: frame 4 received, ACK 4
Receiver: frame 5 received, ACK 5
All 5 frames delivered in 6 transmissions
```
