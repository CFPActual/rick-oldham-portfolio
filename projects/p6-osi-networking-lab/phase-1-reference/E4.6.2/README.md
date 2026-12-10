# E4.6.2 — VLANs & Logical Network Segmentation

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how a single physical switching infrastructure can support multiple logically separated networks.

## Block A — VLAN fundamentals
VLAN = Virtual Local Area Network. Devices connected to the same physical switching infrastructure can belong to separate logical Layer 2 networks.

![One switch, two VLANs](vlans.svg)

**OSI Moving, Inc.:** One distribution center with separate operational wings. Same building, different delivery territories.

## Block B — VLANs vs. subnets
The departmental network design from E4.5.2 returns to active duty.

| Mechanism | Layer | Responsibility |
|---|---|---|
| VLAN | 2 | Logical frame-delivery and broadcast boundaries |
| Subnet | 3 | Logical IP addressing boundaries |

Organizations commonly associate one IP subnet with each VLAN.

| Department | VLAN | Subnet |
|---|---:|---|
| HR | 10 | 192.168.0.0/18 |
| Management | 20 | 192.168.64.0/18 |
| Dispatch | 30 | 192.168.128.0/18 |
| Maintenance | 40 | 192.168.192.0/18 |

**Subnetting establishes addressing boundaries. VLANs establish Layer 2 communication boundaries.** They are complementary, not interchangeable.

## Block C — Broadcast containment
Each VLAN forms a separate broadcast domain.

![Broadcast stays within VLAN 10](broadcast.svg)

An ARP broadcast originating in HR does not ordinarily reach Dispatch if they occupy separate VLANs. Remember the CB analogy: separate departments operate on separate communication channels.

**Broadcast containment reduces unnecessary traffic and processing.**

## Block D — Access and trunk ports
| Port type | Purpose |
|---|---|
| Access | Connect devices to a single VLAN, normally using untagged frames |
| Trunk | Carry traffic belonging to multiple VLANs across one physical link |

![Access ports and shared trunk](trunk.svg)

**OSI Moving, Inc.:** Separate departmental loading docks connected to another distribution center through a shared transportation corridor.

## Block E — VLAN tagging (802.1Q)
An 802.1Q tag can be inserted into the Ethernet frame to identify its VLAN on a shared trunk.

![Tagged Ethernet frame](tag.svg)

Another example of coordinating information (CI). Individual tag fields need not be memorized yet.

## Block F — Inter-VLAN communication
Devices in separate VLANs ordinarily require Layer 3 routing to communicate with one another.

```text
HR (VLAN 10)
     ↕
Layer 3 Router
     ↕
Dispatch (VLAN 30)
```

The TL-SG108E switch and ER605 router will allow these concepts to be exercised during hardware integration.

**Sharing physical infrastructure does not imply unrestricted logical connectivity.**

*Editorial note: The two-VLAN illustrations use VLAN 20 for the second example group; the separate four-department addressing example assigns Dispatch VLAN 30.*

## Assignment and learning notes
[Learning notes & Q&A](learning-notes.md)
