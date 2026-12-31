# Exp 24: Access, Trunk, Speed and Duplex

## Aim
To configure switch ports and observe link negotiation.

## Devices, connections and addresses
Two 2960 switches joined by a cross-over cable on Fa0/24, with one PC on each switch's Fa0/1.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.1.1 | 255.255.255.0 | - |
| PC1 | 192.168.1.2 | 255.255.255.0 | - |

## Configuration
**Both switches** (CLI tab)
```
enable
configure terminal
vlan 10
interface fa0/1
 switchport mode access
 switchport access vlan 10
interface fa0/24
 switchport mode trunk
 speed auto
 duplex auto
end
show interfaces status
show interfaces trunk
```

**Then fix the settings on both switches** (CLI tab)
```
configure terminal
interface fa0/24
 speed 100
 duplex full
end
```

Finally set `speed 10` on one switch only and check the link.

## Verification
Ping PC1 from PC0 after each change and run `show interfaces status`.

## Expected result
With matching settings the ping works. A speed mismatch should bring the link down. Record what you see.

## Screenshots to add
Trunk output, port status and pings.
