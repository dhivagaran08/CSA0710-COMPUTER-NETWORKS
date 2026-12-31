# Exp 7: Exploring TCP

## Aim
To observe TCP connection setup, data transfer and closing.

## Devices, connections and addresses
One PC and one Server-PT joined by a cross-over cable.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.1.10 | 255.255.255.0 | - |
| Server0 | 192.168.1.2 | 255.255.255.0 | - |

## Configuration
On each PC open Desktop > IP Configuration and enter the address from the table. On the server check Services > HTTP is On.

## Verification
1. Switch to Simulation mode and filter TCP and HTTP.
2. On PC0 open Desktop > Web Browser and go to `http://192.168.1.2`.
3. Press Capture/Forward repeatedly.
4. Click each TCP packet and note the ports, sequence number, acknowledgement number and flags in the PDU details.

## Expected result
SYN, SYN-ACK and ACK set up the connection, the HTTP request and reply follow, and FIN and ACK segments close it.

## Screenshots to add
The handshake packets, an HTTP packet and the closing segments.
