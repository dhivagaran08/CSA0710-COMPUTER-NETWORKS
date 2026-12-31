# Exp 20: Class A Subnetting (10.0.0.0/20)

## Aim
To subnet 10.0.0.0 with mask 255.255.240.0.

## Devices, connections and addresses
The mask borrows 12 bits from the Class A host part, giving 4096 subnets with 4094 usable hosts each. The third octet increases in steps of 16.

| Subnet | Network | Host range | Broadcast |
|---|---|---|---|
| 1 | 10.0.0.0 | 10.0.0.1 to 10.0.15.254 | 10.0.15.255 |
| 2 | 10.0.16.0 | 10.0.16.1 to 10.0.31.254 | 10.0.31.255 |
| 3 | 10.0.32.0 | 10.0.32.1 to 10.0.47.254 | 10.0.47.255 |

One 2911 router with one PC on each of Gig0/0, Gig0/1 and Gig0/2.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 10.0.0.10 | 255.255.240.0 | 10.0.0.1 |
| PC1 | 10.0.16.10 | 255.255.240.0 | 10.0.16.1 |
| PC2 | 10.0.32.10 | 255.255.240.0 | 10.0.32.1 |

## Configuration
**Router** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 10.0.0.1 255.255.240.0
 no shutdown
interface gig0/1
 ip address 10.0.16.1 255.255.240.0
 no shutdown
interface gig0/2
 ip address 10.0.32.1 255.255.240.0
 no shutdown
end
show ip route
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0 ping 10.0.16.10 and 10.0.32.10.

## Expected result
Pings succeed and three /20 connected networks are listed.

## Screenshots to add
Topology, routing table and pings.
