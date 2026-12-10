# E4.7.2 — DHCP: Dynamic Host Configuration Protocol

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how devices automatically acquire the network configuration necessary to participate in an IP network.

## Block A — DHCP fundamentals
DHCP = Dynamic Host Configuration Protocol. DHCP automatically provides network configuration to devices, eliminating the need to manually configure every participating interface.

| Configuration | Purpose |
|---|---|
| IP address | Logical interface identification |
| Subnet mask | Establish network boundaries |
| Default gateway | Reach remote networks |
| DNS server | Resolve names to IP addresses |
| Lease duration | Establish how long the assigned configuration remains valid |

DHCP is an **Application layer (L7) protocol that uses UDP (L4)**, although much of its configuration supports Layer 3 operations.

**OSI Moving, Inc.:** A new employee reports to administration and receives an assigned workspace, departmental boundaries, exit instructions, and a company directory.

## Block B — DORA: The DHCP exchange
How does a device communicate with a DHCP server before it even has an assigned IP address? The initial DHCPv4 exchange commonly follows four steps, collectively called DORA.

![DORA exchange](dora.svg)

Initial discovery normally uses broadcast communication because the client does not yet know the DHCP server's address.

| Initial discovery field | Value |
|---|---|
| Source IP | `0.0.0.0` |
| Destination IP | `255.255.255.255` |
| Destination MAC | `FF:FF:FF:FF:FF:FF` |
| UDP client port | 68 |
| UDP server port | 67 |

Earlier concepts return to active duty: broadcast, MAC addressing, IP addressing, encapsulation and ports.

## Block C — Address pools and leases
A DHCP server manages a collection of available IP addresses called an address pool.

![Illustrative address pool](pool.svg)

| Device | Assigned IP | Status |
|---|---|---|
| 51MR2 | 192.168.1.100 | Leased |
| BZ790 | 192.168.1.101 | Leased |
| STM32 | 192.168.1.102 | Leased |

*Illustrative assignments, not actual network configuration.*

An IP assignment is typically a lease, not permanent ownership. Clients normally attempt to renew their leases before expiration. Expired addresses can eventually become available for reassignment.

**OSI Moving, Inc.:** Assigned parking spaces. Administration maintains a directory of who occupies each space and for how long.

## Block D — Dynamic, static and reserved addressing
| Method | Behavior |
|---|---|
| Dynamic DHCP | Server assigns an available address |
| Static IP | Administrator manually configures the device |
| DHCP reservation | Server consistently assigns a designated address to an identified client |

A DHCP reservation can provide predictable addressing while retaining centralized configuration management. This will be useful when establishing predictable communication between BZ790, 51MR2 and STM32.

## Block E — DHCP failure
Windows may assign itself an IPv4 link-local address through APIPA — Automatic Private IP Addressing (`169.254.0.0/16`). This can permit limited local communication but does not ordinarily provide routed Internet connectivity.

**Troubleshooting clue:** An unexpected `169.254.x.x` address may indicate a DHCP or connectivity problem. Physical connectivity does not guarantee successful network configuration.

## Block F — DHCP across networks
DHCP discovery broadcasts do not ordinarily cross routers. A DHCP relay can forward DHCP messages between clients and servers on different networks, allowing centralized DHCP administration across multiple subnets or VLANs. Relay implementation details are deferred.

[Learning notes & Q&A](learning-notes.md)
