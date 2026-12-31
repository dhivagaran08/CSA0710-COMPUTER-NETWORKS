# Exp 23: DNS, DHCP, Web, FTP and Mail Servers

## Aim
To configure and test common application services.

## Devices, connections and addresses
One Server-PT (192.168.1.2/24), one switch and two PCs using DHCP.

## Configuration
On the server's Services tab:
1. **DHCP:** On, DNS 192.168.1.2, start address 192.168.1.50.
2. **DNS:** On, add A records for `www.college.com` and `mail.college.com`, both 192.168.1.2.
3. **HTTP and HTTPS:** On.
4. **FTP:** On (default user `cisco`, password `cisco`).
5. **Email:** SMTP and POP3 On, domain `college.com`, add two users.

On each PC set up Desktop > Email with incoming and outgoing server `mail.college.com` and one of the users.

Packet Tracer provides SMTP and POP3 but not IMAP.

## Verification
Open `http://www.college.com` and `https://www.college.com`, run `ftp 192.168.1.2` then `dir`, and send a mail from one PC and receive it on the other.

## Expected result
Every service responds by name or address.

## Screenshots to add
One screenshot for each service.
