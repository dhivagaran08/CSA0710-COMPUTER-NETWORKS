# Exp 6: Static Routing between Two Networks

## Aim
To connect two different networks using static routes.

## Devices, connections and addresses
Two 2911 routers and two PCs (through a switch or with cross-over cables). PC0 to R1 Gig0/0, PC1 to R2 Gig0/0, R1 Gig0/1 to R2 Gig0/1.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.1.10 | 255.255.255.0 | 192.168.1.1 |
| PC1 | 192.168.2.10 | 255.255.255.0 | 192.168.2.1 |

## Configuration
**R1** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.1.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 10.0.0.1 255.255.255.252
 no shutdown
exit
ip route 192.168.2.0 255.255.255.0 10.0.0.2
end
show ip route
```

**R2** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.2.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 10.0.0.2 255.255.255.252
 no shutdown
exit
ip route 192.168.1.0 255.255.255.0 10.0.0.1
end
show ip route
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0:
```
ping 192.168.2.10
tracert 192.168.2.10
```

## Expected result
Each routing table has a route marked S. The ping succeeds through both routers.

## Screenshots to add
Topology, both routing tables, ping and tracert.
