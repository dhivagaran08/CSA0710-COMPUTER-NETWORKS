# Exp 5: Star, Bus and Ring Topologies

## Aim
To design and configure star, bus and ring topologies.

## Devices, connections and addresses
Use 2960 switches.
- **Star:** one switch with four PCs.
- **Bus:** four switches in a line, one PC on each.
- **Ring:** four switches in a closed loop, one PC on each.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| Star PCs | 192.168.1.1-4 | 255.255.255.0 | - |
| Bus PCs | 192.168.2.1-4 | 255.255.255.0 | - |
| Ring PCs | 192.168.3.1-4 | 255.255.255.0 | - |

## Configuration
On each PC open Desktop > IP Configuration and enter the address from the table. Use cross-over cables between switches.

## Verification
Ping from the first PC to every other PC in the same group. In the ring, delete one switch-to-switch cable, wait up to 50 seconds for Spanning Tree, and ping again.

## Expected result
All pings succeed. The ring still works after one cable is removed.

## Screenshots to add
Three topologies, pings, and the ring before and after removing the cable.

## Output
Star topology with ping and tracert (this run used 192.168.2.x addresses).

![Star topology output](star-ping.png)

Bus topology: four switches connected in a line, with successful pings.

![Bus topology output](bus-ping.png)
