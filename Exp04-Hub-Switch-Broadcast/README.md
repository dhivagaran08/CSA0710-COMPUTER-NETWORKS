# Exp 4: Hub, Switch, Ethernet and Broadcast

## Aim
To compare how a hub and a switch forward frames and to observe a broadcast.

## Devices, connections and addresses
One hub (PT-Hub) with PC0 to PC2, and one 2960 switch with PC3 to PC5.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0-PC2 | 192.168.1.1-3 | 255.255.255.0 | - |
| PC3-PC5 | 192.168.2.1-3 | 255.255.255.0 | - |

## Configuration
On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
1. Ping PC1 from PC0, and PC4 from PC3, once in Realtime mode so ARP and MAC tables fill.
2. Switch to Simulation mode, filter ICMP, and repeat both pings.
3. From PC3 ping the broadcast address:
```
ping 192.168.2.255
```
4. On the switch run `show mac address-table`.

## Expected result
The hub repeats each frame to every port. The switch sends a unicast only to the destination port, but floods a broadcast to all other ports.

## Screenshots to add
Hub simulation, switch simulation, broadcast and MAC table.

## Output
Hub with four PCs and a successful ping.

![Hub ping output](hub-ping.png)

Switch with four PCs and successful pings.

![Switch ping output](switch-ping.png)
