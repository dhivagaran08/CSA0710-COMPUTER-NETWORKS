# Exp 9: Multimedia Network (Voice and Web)

## Aim
To simulate a network carrying IP telephony and web content.

## Devices, connections and addresses
One 2811 router, one 2960 switch, two 7960 IP phones and one Server-PT. Router Fa0/0 to switch Fa0/1, phones to Fa0/2 and Fa0/3, server to Fa0/4. Connect each phone's power adapter in its Physical tab. Server address: 192.168.1.2/24, gateway 192.168.1.1.

## Configuration
**Switch** (CLI tab)
```
enable
configure terminal
interface range fa0/1-3
 switchport mode access
 switchport voice vlan 1
end
```

**Router** (CLI tab)
```
enable
configure terminal
interface fa0/0
 ip address 192.168.1.1 255.255.255.0
 no shutdown
exit
ip dhcp excluded-address 192.168.1.1 192.168.1.10
ip dhcp pool VOICE
 network 192.168.1.0 255.255.255.0
 default-router 192.168.1.1
 option 150 ip 192.168.1.1
exit
telephony-service
 max-ephones 5
 max-dn 5
 ip source-address 192.168.1.1 port 2000
 auto assign 1 to 5
exit
ephone-dn 1
 number 1001
ephone-dn 2
 number 1002
end
```

## Verification
Wait until each phone shows its number. In the phone's GUI tab, lift the handset on phone 1 and dial 1002, then answer on phone 2. Add a PC on switch Fa0/5 (address 192.168.1.5) and open `http://192.168.1.2` in its browser.

## Expected result
The call connects and the web page loads.

## Screenshots to add
Topology, ringing or connected call, and the web page.
