# E4.6.3 — Routing & Network Address Translation (NAT)

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how routers select forwarding paths between networks and how NAT enables private networks to communicate with external networks.

## Block A — Routing fundamentals
A router connects different logical networks and forwards IP packets toward their destinations. Remember the GIANT TEAR LINE:

| Device | Forwarding decision based on |
|---|---|
| L2 switch | Destination MAC address |
| L3 router | Destination IP address |

![Departmental routing](routing.svg)

**Routing determines the path; forwarding executes the next handoff.**

## Block B — Routing tables
Routers maintain routing tables to determine where packets should be forwarded. Illustrative OSI Moving routing table:

| Destination network | Forwarding instruction |
|---|---|
| 192.168.0.0/18 | HR interface |
| 192.168.64.0/18 | Management interface |
| 192.168.128.0/18 | Dispatch interface |
| 192.168.192.0/18 | Maintenance interface |
| 0.0.0.0/0 | External gateway |

When multiple routes match, the longest matching prefix takes precedence. The default route (/0) is the least specific match.

**OSI Moving, Inc.:** A distribution directory identifies which operational wing or external distribution center should receive the shipment next.

## Block C — Static vs. dynamic routing
| Routing method | Description |
|---|---|
| Static | Routes manually configured by an administrator |
| Dynamic | Routes learned and updated through routing protocols |

Examples include OSPF and BGP. Internal mechanics are beyond this lesson.

## Block D — TTL: Time To Live
IPv4 packets contain a TTL field. Each router forwarding a packet decrements TTL; if TTL reaches zero, the packet is discarded. This prevents indefinite circulation due to routing problems. TTL effectively operates as a hop limit in modern IP forwarding.

**OSI Moving, Inc.:** A shipment has a limited number of permitted distribution-center handoffs before the delivery attempt is abandoned.

## Block E — Network Address Translation
Private IPv4 addresses can be reused across independent networks but are not ordinarily routed across the public Internet.

**NAT translates IP addresses as packets cross a configured network boundary.** A common home-network implementation allows multiple private devices to share one public IPv4 address by translating addresses and transport port numbers. This is PAT — Port Address Translation, also known as NAPT.

![Illustrative NAT/PAT architecture](nat.svg)

NAT is an additional networking function, not a requirement for ordinary routing between networks.

## Block F — Translation tables & return traffic
The gateway maintains translation mappings. Illustrative PAT table:

| Internal endpoint | Translated public endpoint |
|---|---|
| 192.168.1.10:51000 | 203.0.113.5:61001 |
| 192.168.1.20:51000 | 203.0.113.5:61002 |

Both computers share a public IP address, but translated port numbers distinguish their flows in this example. Returning traffic is translated back to the appropriate internal endpoint using the established mapping.

**OSI Moving, Inc.:** Employees send correspondence using the company's public mailing address and distinct reference numbers. The mailroom uses those numbers to distribute replies correctly.

| Directory | Mapping |
|---|---|
| ARP cache | IPv4 → MAC |
| Switch FDB | MAC → Switch port |
| Routing table | Destination prefix → Forwarding instruction |
| PAT table | Internal endpoint ↔ Translated endpoint |

**Different directories, different responsibilities. Separation of concerns!**

## Block G — NAT vs. security
- NAT — Address translation.
- Firewall — Traffic filtering according to security rules.

Often implemented on the same device, but NAT alone does not guarantee security or anonymity.

**Engineering rule:** Routing selects the forwarding path. NAT translates addressing information when required by the network configuration.


[Learning notes & Q&A](learning-notes.md)
