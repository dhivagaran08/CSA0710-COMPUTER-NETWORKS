# Exp 22: Standard and Extended ACLs

## Aim
To filter traffic by subnet, protocol and port.

## Devices, connections and addresses
One 2911 router: a PC on Gig0/0 and on Gig0/1, and a Server-PT on Gig0/2.

| Device | IP address | Mask | Gateway |
|---|---|---|---|
| PC0 | 192.168.10.10 | 255.255.255.0 | 192.168.10.1 |
| PC1 | 192.168.20.10 | 255.255.255.0 | 192.168.20.1 |
| Server0 | 192.168.30.2 | 255.255.255.0 | 192.168.30.1 |

## Configuration
**Router: interfaces** (CLI tab)
```
enable
configure terminal
interface gig0/0
 ip address 192.168.10.1 255.255.255.0
 no shutdown
interface gig0/1
 ip address 192.168.20.1 255.255.255.0
 no shutdown
interface gig0/2
 ip address 192.168.30.1 255.255.255.0
 no shutdown
end
```

First check that both PCs can ping and browse the server.

**Stage 1: standard ACL** (CLI tab)
```
configure terminal
access-list 10 deny 192.168.20.0 0.0.0.255
access-list 10 permit any
interface gig0/2
 ip access-group 10 out
end
```

Test, then continue.

**Stage 2: extended ACL** (CLI tab)
```
configure terminal
interface gig0/2
 no ip access-group 10 out
access-list 100 deny icmp 192.168.10.0 0.0.0.255 host 192.168.30.2
access-list 100 deny tcp 192.168.10.0 0.0.0.255 host 192.168.30.2 eq 21
access-list 100 permit ip any any
interface gig0/0
 ip access-group 100 in
end
show access-lists
```

## Verification
Stage 1: ping the server from both PCs. Stage 2: from PC0 try `ping 192.168.30.2`, `ftp 192.168.30.2` and the web browser.

## Expected result
Stage 1 blocks PC1 only. Stage 2 blocks PC0's ping and FTP but allows web access.

## Screenshots to add
Tests before and after each stage, and `show access-lists`.
