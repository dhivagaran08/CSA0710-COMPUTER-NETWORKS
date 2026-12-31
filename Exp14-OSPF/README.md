# Exp 14: OSPF on Three Routers

## Aim
To configure OSPF on three routers and verify routing tables and connectivity.

## Devices, connections and addresses
Three 2911 routers in a triangle, one PC on each router's Gig0/0. Cables: R1 G0/1 to R2 G0/1, R2 G0/2 to R3 G0/1, R1 G0/2 to R3 G0/2.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC1 | 192.168.1.10 | 255.255.255.0 | 192.168.1.1 |
| PC2 | 192.168.2.10 | 255.255.255.0 | 192.168.2.1 |
| PC3 | 192.168.3.10 | 255.255.255.0 | 192.168.3.1 |

## Configuration
**R1** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.1.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 10.0.12.1 255.255.255.252
 no shutdown
interface gig0/2
 ip address 10.0.13.1 255.255.255.252
 no shutdown
exit
router ospf 1
 network 192.168.1.0 0.0.0.255 area 0
 network 10.0.12.0 0.0.0.3 area 0
 network 10.0.13.0 0.0.0.3 area 0
end
```

**R2** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.2.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 10.0.12.2 255.255.255.252
 no shutdown
interface gig0/2
 ip address 10.0.23.1 255.255.255.252
 no shutdown
exit
router ospf 1
 network 192.168.2.0 0.0.0.255 area 0
 network 10.0.12.0 0.0.0.3 area 0
 network 10.0.23.0 0.0.0.3 area 0
end
```

**R3** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.3.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 10.0.23.2 255.255.255.252
 no shutdown
interface gig0/2
 ip address 10.0.13.2 255.255.255.252
 no shutdown
exit
router ospf 1
 network 192.168.3.0 0.0.0.255 area 0
 network 10.0.23.0 0.0.0.3 area 0
 network 10.0.13.0 0.0.0.3 area 0
end
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
On each router:
```
show ip ospf neighbor
show ip route
```
From PC1 ping 192.168.2.10 and 192.168.3.10, then tracert 192.168.3.10.

## Expected result
Each router has two OSPF neighbours, routes marked O appear, and all pings succeed.

## Screenshots to add
Topology, neighbours, routing tables and pings.
