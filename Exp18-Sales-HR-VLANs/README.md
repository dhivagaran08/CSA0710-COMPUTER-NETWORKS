# Exp 18: Sales and HR VLANs

## Aim
To show that PCs communicate within a VLAN but not across VLANs.

## Devices, connections and addresses
One 2960 switch and ten PCs. Sales on Fa0/1-5, HR on Fa0/6-10. All are in one subnet, so only the VLANs separate them.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| Sales PC1-PC5 | 192.168.1.11-15 | 255.255.255.0 | - |
| HR PC6-PC10 | 192.168.1.21-25 | 255.255.255.0 | - |

## Configuration
**Switch** (CLI tab)
```
enable
configure terminal
vlan 10
 name Sales
vlan 20
 name HR
interface range fa0/1-5
 switchport mode access
 switchport access vlan 10
interface range fa0/6-10
 switchport mode access
 switchport access vlan 20
end
show vlan brief
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC1 ping 192.168.1.12 and then 192.168.1.21.

## Expected result
The first ping succeeds and the second fails.

## Screenshots to add
Topology, `show vlan brief` and both pings.
