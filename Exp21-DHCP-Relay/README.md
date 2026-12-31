# Exp 21: DHCP Server and Relay

## Aim
To lease addresses to clients on another network through a DHCP relay.

## Devices, connections and addresses
One 2911 router, two switches, two PCs on Gig0/0 and one Server-PT on Gig0/1. Server: 192.168.20.2, mask 255.255.255.0, gateway 192.168.20.1.

## Configuration
**Router** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.10.1 255.255.255.0
 ip helper-address 192.168.20.2
 no shutdown
interface gig0/1
 ip address 192.168.20.1 255.255.255.0
 no shutdown
end
```

**Server** (Services > DHCP): turn the service On and add a pool with gateway 192.168.10.1, DNS 192.168.20.2, start address 192.168.10.50, mask 255.255.255.0 and maximum users 50.

**Reservation:** Packet Tracer's server has no per-device reservation option. For a fixed device, give it a static address outside the pool, such as 192.168.10.10, and note this in your record.

## Verification
On each PC choose Desktop > IP Configuration > DHCP, then run `ipconfig` and ping the server.

## Expected result
Each PC receives an address from 192.168.10.50 upwards and can ping the server.

## Screenshots to add
Pool settings, both leases and ping.
