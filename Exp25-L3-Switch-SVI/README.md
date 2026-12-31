# Exp 25: Inter-VLAN Routing with a Layer 3 Switch

## Aim
To route between VLANs using switch virtual interfaces.

## Devices, connections and addresses
One 3560 switch, PC0 on Fa0/1 and PC1 on Fa0/2.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.10.10 | 255.255.255.0 | 192.168.10.1 |
| PC1 | 192.168.20.10 | 255.255.255.0 | 192.168.20.1 |

## Configuration
**Switch** (CLI tab)
```
enable
configure terminal
ip routing
vlan 10
vlan 20
interface fa0/1
 switchport mode access
 switchport access vlan 10
interface fa0/2
 switchport mode access
 switchport access vlan 20
interface vlan 10
 ip address 192.168.10.1 255.255.255.0
 no shutdown
interface vlan 20
 ip address 192.168.20.1 255.255.255.0
 no shutdown
end
show ip route
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0 ping 192.168.10.1 and 192.168.20.10, then tracert 192.168.20.10.

## Expected result
Pings succeed through the switch's virtual interfaces.

## Screenshots to add
Topology, routing table, ping and tracert.
