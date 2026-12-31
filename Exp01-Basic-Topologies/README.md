# Exp 1: Bus, Star and Mesh Topologies

## Aim
To build bus, star and mesh topologies and verify connectivity with ping and tracert.

## Devices, connections and addresses
Build three separate groups in one file, using 2960 switches.
- **Star:** one switch, PC0 to PC3 on Fa0/1 to Fa0/4 (straight-through).
- **Bus:** three switches in a line (cross-over between switches), one PC on each. Packet Tracer has no coaxial bus, so the line of switches represents the backbone.
- **Mesh:** three switches, each cabled to the other two, one PC on each.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| Star PC0-PC3 | 192.168.1.1-4 | 255.255.255.0 | - |
| Bus PCs | 192.168.2.1-3 | 255.255.255.0 | - |
| Mesh PCs | 192.168.3.1-3 | 255.255.255.0 | - |

## Configuration
On each PC open Desktop > IP Configuration and enter the address from the table. Wait for the link lights to turn green. In the mesh, one link stays amber because Spanning Tree blocks it to prevent a loop.

## Verification
From the first PC of each group (Desktop > Command Prompt), shown here for the star:
```
ping 192.168.1.4
tracert 192.168.1.4
```
Repeat with the last address of the bus and mesh groups.

## Expected result
All pings succeed. tracert shows a single hop because switches work at Layer 2.

## Screenshots to add
Each topology, and the ping and tracert output for each.

## Output
Star topology with ping and tracert (this run used 192.168.2.x addresses).

![Star topology output](star-ping-tracert.png)

Bus topology: four switches connected in a line, with successful pings.

![Bus topology output](bus-ping.png)

## More screenshots
Star topology with a server and three PCs, pinged from the server.

![Star with server](star-server-ping.png)

Star topology with four PCs.

![Star topology](star-topology.png)

ipconfig and ping from PC0.

![ipconfig and ping](pc0-ipconfig-ping.png)
