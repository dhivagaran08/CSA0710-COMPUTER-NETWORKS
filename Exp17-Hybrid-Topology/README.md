# Exp 17: Hybrid Topology (Star and Bus) with 8 Systems

## Aim
To combine star and bus topologies with eight PCs.

## Devices, connections and addresses
Use five 2960 switches. Put PC0 to PC3 on Switch0 (star). Connect Switch0 to Switch1, then Switch1, 2, 3 and 4 in a line (bus), with one PC (PC4 to PC7) on each. Use cross-over cables between switches.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0-PC7 | 192.168.1.1-8 | 255.255.255.0 | - |

## Configuration
On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0 ping 192.168.1.2 and 192.168.1.8, then tracert 192.168.1.8.

## Expected result
All pings succeed across both parts.

## Screenshots to add
Topology, pings and tracert.
