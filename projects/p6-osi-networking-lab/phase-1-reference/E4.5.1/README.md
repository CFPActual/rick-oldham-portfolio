# E4.5.1 — Network Layer: IP Addressing & Logical Networks

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how IP addresses identify network interfaces, how devices distinguish local from remote destinations, and how logical addressing supports communication across interconnected networks.

## Block A — Layer 3 responsibilities
MAC addressing supports local delivery. Layer 3 expands delivery capabilities beyond the local network.

| Responsibility | Purpose |
|---|---|
| Logical addressing | Identify source and destination interfaces |
| Network identification | Determine which network an address belongs to |
| Routing | Determine a path toward the destination |
| Forwarding | Move packets toward their next hop |
| Lifetime control | Prevent packets from circulating indefinitely |

**OSI Moving, Inc.:** Layer 3 handles the overall transportation plan, while Layer 2 handles individual local deliveries.

## Block B — IPv4 address structure
IP = Internet Protocol. An IPv4 address consists of 32 bits, divided into four 8-bit groups called octets. Each octet has a decimal range of 0–255.

![Decimal and binary IPv4 address](ipv4-structure.svg)

Remember the C++ binary and bitwise exercises? IPv6 uses 128-bit addresses; initial networking exercises concentrate on IPv4.

## Block C — Network portion vs. host portion
- **Network portion:** Identifies the network.
- **Host portion:** Identifies an interface within that network.

Consider `192.168.1.25/24`.

![Network and host portions](network-host.svg)

The `/24` specifies how many leading bits identify the network (prefix length). The dividing point is not necessarily aligned with an octet boundary.

**OSI Moving, Inc.:** Network portion = delivery territory; host portion = a particular delivery address within that territory.

## Block D — Local vs. remote determination
![Illustrative local and remote networks](local-remote.svg)

Illustrative logical topology, not actual network configuration. Local switching infrastructure omitted for simplicity.

| Alienware's destination | Delivery decision |
|---|---|
| `192.168.1.20` | Local — resolve BZ790's MAC using ARP |
| `10.20.30.40` | Remote — use the gateway, assuming the default route applies |

**Network identification informs routing. Routing selects the next hop. ARP resolves its MAC.**

## Block E — Common IPv4 address categories
| Category | Address range or example | Purpose |
|---|---|---|
| Private | `10.0.0.0/8` | Private networks |
| Private | `172.16.0.0/12` | Private networks |
| Private | `192.168.0.0/16` | Private networks |
| Public | Globally routable addresses | Internet communication |
| Loopback | `127.0.0.1` | Communication within the same machine |
| Link-local | `169.254.0.0/16` | Communication on the local link |

Loopback will be particularly useful during Phase II C++ socket exercises without a second computer. Private addresses are not ordinarily routed across the public Internet.

## Assignment — E4.5.1A
Eight questions and responses are in the learning notes.

**Engineering rule:** Determine the destination's network before selecting the appropriate delivery mechanism.

[Learning notes & Q&A](learning-notes.md)
