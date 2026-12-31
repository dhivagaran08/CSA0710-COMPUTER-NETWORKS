# Exp 2: VLANs and Port Assignment

## Aim
To create VLANs, assign ports and compare intra-VLAN and inter-VLAN connectivity.

## Devices, connections and addresses
One 2960 switch and four PCs on Fa0/1 to Fa0/4.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 (VLAN 10) | 192.168.10.1 | 255.255.255.0 | - |
| PC1 (VLAN 10) | 192.168.10.2 | 255.255.255.0 | - |
| PC2 (VLAN 20) | 192.168.20.1 | 255.255.255.0 | - |
| PC3 (VLAN 20) | 192.168.20.2 | 255.255.255.0 | - |

## Configuration
**Switch** (CLI tab)
```
enable
configure terminal
vlan 10
 name STUDENTS
vlan 20
 name STAFF
interface range fa0/1-2
 switchport mode access
 switchport access vlan 10
interface range fa0/3-4
 switchport mode access
 switchport access vlan 20
end
show vlan brief
```

On each PC open Desktop > IP Configuration and enter the address from the table.

## Verification
From PC0:
```
ping 192.168.10.2
ping 192.168.20.1
```

## Expected result
The first ping succeeds. The second fails because there is no Layer 3 device between the VLANs.

## Screenshots to add
`show vlan brief` and both ping results.
