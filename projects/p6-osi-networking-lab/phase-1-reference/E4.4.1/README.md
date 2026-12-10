# E4.4.1 — Data Link Layer: Ethernet Frames & MAC Addressing

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how Layer 2 delivers information within a local network, how MAC addresses identify participating interfaces, and how Ethernet frames support that delivery.

## Block A — Layer 2 responsibilities
Layer 1 provides the physical means of transmission. Layer 2 organizes transmission into meaningful units called frames.

| Responsibility | Purpose |
|---|---|
| Framing | Establish identifiable units of information |
| MAC addressing | Identify local sending and receiving interfaces |
| Media access | Coordinate access to the transmission medium |
| Error detection | Detect corrupted frames |
| Local delivery | Transfer frames across the local network |

**OSI Moving, Inc.:** Layer 1 provides the transportation mechanism. Layer 2 organizes the load and identifies who receives it during the current transportation leg.

## Block B — Anatomy of an Ethernet frame
![Untagged Ethernet II frame](ethernet-frame.svg)

| Field | Responsibility |
|---|---|
| Destination MAC | Who receives this frame |
| Source MAC | Who transmitted this frame onto the local network |
| EtherType | Identifies the protocol carried in the payload |
| Payload | Information being transported |
| FCS | Frame Check Sequence — error detection |

Informative, validating and coordinating information. Encapsulation. Local handoffs. Separation of concerns. **RITMOAL already at work!**

## Block C — MAC address fundamentals
MAC = Media Access Control. A conventional Ethernet MAC address is 48 bits (6 bytes), commonly represented as 12 hexadecimal digits.

![Example MAC address](mac-address.svg)

- MAC addresses identify network interfaces, not applications.
- A computer with multiple Ethernet interfaces can have multiple MAC addresses.
- MAC addresses can be changed or overridden; they are not necessarily permanent.
- Ordinary Ethernet forwarding uses MAC addresses for local delivery.

The dual-Ethernet BZ790 workstation is a tangible example of multiple MAC addresses.

## Block D — Delivery classifications
Not every frame is intended for one specific recipient.

![Unicast, multicast and broadcast](delivery.svg)

The Ethernet broadcast destination MAC address is `FF:FF:FF:FF:FF:FF`.

**OSI Moving, Inc.:** Deliver instructions to one employee, a designated team, or everyone within the distribution center.

## Assignment — E4.4.1A
Seven questions and original responses are in the learning notes.

**Engineering rule:** Physical transmission moves bits; Data Link protocols organize those bits into frames and facilitate local delivery.

[Learning notes & Q&A](learning-notes.md)
