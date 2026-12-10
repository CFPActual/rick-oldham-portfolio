# E4.4.2 — ARP: Address Resolution Protocol

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how a device discovers the MAC address associated with an IPv4 address on its local network, enabling Layer 3 addressing to work with Layer 2 delivery.

## Block A — The missing information
| Address | Responsibility |
|---|---|
| IP | Logical addressing and routing |
| MAC | Local frame delivery |

Alienware knows BZ790's IP address. Both machines are on the same local IPv4 network. Alienware needs to construct an Ethernet frame but does not yet know the destination MAC address.

**ARP bridges that information gap.**

**OSI Moving, Inc.:** The dispatcher knows which distribution center needs to receive the shipment but needs to determine its local delivery identifier.

## Block B — ARP request and reply
![ARP request, reply and Ethernet delivery](arp-exchange.svg)

Illustrative IP addresses, not actual machine configurations. The broadcast request reaches the local broadcast domain, not just BZ790. (Workstation label standardized to BZ790.)

Reinforcement from E4.4.1:
- **Broadcast:** Ask everyone locally who has the requested IP address.
- **Unicast:** The matching device normally replies directly to the requester.

Broadcast destination MAC: `FF:FF:FF:FF:FF:FF`.

## Block C — ARP cache
Repeatedly broadcasting the same request wastes resources. Devices maintain an ARP cache containing recently learned IP-to-MAC mappings.

| IPv4 address | MAC address |
|---|---|
| 192.168.1.20 | 00:1A:2B:3C:4D:5E |
| 192.168.1.30 | 00:2B:3C:4D:5E:6F |

Dynamic entries can expire and be refreshed when necessary.

**OSI Moving, Inc.:** Keep a local directory instead of repeatedly asking everyone for delivery information.

## Block D — Local vs. remote destinations
| Destination | Which MAC address must be resolved? |
|---|---|
| Same local IPv4 network | Destination device |
| Remote IPv4 network | Next-hop router, typically the default gateway |

For a remote destination, the originating device needs the MAC address of the next local recipient, not the final recipient. ARP requests ordinarily do not cross routers.

**IP routing selects the next hop. ARP discovers its local MAC address. Ethernet facilitates delivery.**

## Assignment — E4.4.2A
Seven questions and responses are in the learning notes.

**Engineering rule:** Resolve the local delivery address before attempting ordinary unicast Ethernet delivery.

[Learning notes & Q&A](learning-notes.md)
