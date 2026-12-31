# Exp 8: Class C Subnetting

## Aim
To divide 192.168.1.0/24 into four /26 subnets.

## Devices, connections and addresses
| Subnet | Network | Host range | Broadcast |
|---|---|---|---|
| 1 | 192.168.1.0 | .1 to .62 | .63 |
| 2 | 192.168.1.64 | .65 to .126 | .127 |
| 3 | 192.168.1.128 | .129 to .190 | .191 |
| 4 (spare) | 192.168.1.192 | .193 to .254 | .255 |

Mask 255.255.255.192. Each subnet has 62 usable hosts. Use one 2911 router with one PC (through a switch or cross-over cable) on Gig0/0, Gig0/1 and Gig0/2.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.1.10 | 255.255.255.192 | 192.168.1.1 |
| PC1 | 192.168.1.74 | 255.255.255.192 | 192.168.1.65 |
| PC2 | 192.168.1.138 | 255.255.255.192 | 192.168.1.129 |

## Configuration
**Router** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.1.1 255.255.255.192
 no shutdown
interface gig0/1
 ip address 192.168.1.65 255.255.255.192
 no shutdown
interface gig0/2
 ip address 192.168.1.129 255.255.255.192
 no shutdown
end
show ip route
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0:
```
ping 192.168.1.74
ping 192.168.1.138
```

## Expected result
Both pings succeed and the router shows three connected /26 networks.

## Screenshots to add
Topology, routing table and pings.
