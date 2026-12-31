# Exp 3: Inter-VLAN Routing (Router-on-a-Stick)

## Aim
To route between two VLANs and test using default gateways.

## Devices, connections and addresses
One 2911 router, one 2960 switch and two PCs. PC0 to Fa0/1, PC1 to Fa0/2, switch Gig0/1 to router Gig0/0.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 (VLAN 10) | 192.168.10.10 | 255.255.255.0 | 192.168.10.1 |
| PC1 (VLAN 20) | 192.168.20.10 | 255.255.255.0 | 192.168.20.1 |

## Configuration
**Switch** (CLI tab)
```
enable
configure terminal
vlan 10
vlan 20
interface fa0/1
 switchport mode access
 switchport access vlan 10
interface fa0/2
 switchport mode access
 switchport access vlan 20
interface gig0/1
 switchport mode trunk
end
```

**Router** (CLI tab)
```
enable
configure terminal
interface gig0/0
 no shutdown
interface gig0/0.10
 encapsulation dot1Q 10
 ip address 192.168.10.1 255.255.255.0
interface gig0/0.20
 encapsulation dot1Q 20
 ip address 192.168.20.1 255.255.255.0
end
show ip route
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0:
```
ping 192.168.10.1
ping 192.168.20.10
tracert 192.168.20.10
```

## Expected result
Pings succeed (the first may lose a packet during ARP). tracert shows the gateway and then PC1.

## Screenshots to add
Topology, `show ip route`, ping and tracert.
