# E4.6.1 — Switching & MAC Address Learning

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission

Understand how Ethernet switches learn the locations of network interfaces, maintain forwarding tables, and efficiently deliver frames within a local network.

## Block A — Switch responsibilities

A conventional Layer 2 switch connects devices within a local network and makes forwarding decisions based on MAC addresses.

Remember these two Ethernet header fields?

| Field | Switch responsibility |
|---|---|
| Source MAC | Learn where the sender is reachable |
| Destination MAC | Determine where to forward the frame |

**Learn from the source. Forward toward the destination.**

**OSI Moving, Inc.:** A distribution center learns which loading docks serve particular delivery recipients.

## Block B — MAC address table

A switch maintains a **MAC address table**, sometimes called a **forwarding database (FDB)**, associating learned MAC addresses with switch ports.

![Illustrative lab topology: Alienware MAC A on port 1, BZ790 MAC B on port 2, STM32 MAC C on port 3, port 4 unused](topology.svg)

### Learned MAC address table

| MAC address | Switch port |
|---|---:|
| MAC A | 1 |
| MAC B | 2 |
| MAC C | 3 |

*Illustrative lab topology using the training equipment.*

Initially, the dynamic MAC address table may be empty. The switch populates it by observing incoming frames.

Multiple MAC addresses can be associated with a single switch port, particularly when another switch is connected to it.

## Block C — Learning, flooding & forwarding

Consider Alienware communicating with BZ790 when the switch's MAC address table is initially empty.

### 1. Initial — Unknown unicast flooding

![Alienware sends to BZ790; the switch floods copies toward BZ790 and STM32](initial.svg)

Alienware sends a frame addressed to MAC B. The switch learns MAC A from the source field but doesn't yet know B's location.

It forwards copies through eligible ports other than the incoming port.

| MAC | Port |
|---|---:|
| A | 1 |

**Important distinction:** Unknown unicast flooding does not turn a frame into a broadcast frame. Its destination MAC remains unchanged.

### 2. Reply — Learn the other endpoint

> Reconstruction note: the screenshot shows only the initial tab of the original interactive demonstration. The following two states are inferred from the visible forwarding rules, not transcribed from the hidden tabs.

![BZ790 replies to Alienware; the switch learns B on port 2 and forwards to A on port 1](reply.svg)

| MAC | Port |
|---|---:|
| A | 1 |
| B | 2 |

### 3. Learned — Selective forwarding

![Alienware sends another frame to BZ790; switch forwards only toward BZ790](learned.svg)

The switch now knows B's port. A subsequent known unicast frame to B is forwarded only toward that port; STM32 does not receive a copy in this example.

## Block D — ARP cache vs. MAC address table

These two mechanisms are complementary, but they solve different problems.

| | ARP cache | Switch MAC table |
|---|---|---|
| Mapping | IPv4 → MAC | MAC → Switch port |
| Purpose | Identify local recipient | Locate forwarding path |
| Maintained by | IP-capable devices | Ethernet switches |
| Dynamic entries | Can expire | Can expire |

**OSI Moving, Inc.:**

- ARP directory — Identify the appropriate delivery recipient.
- Switch directory — Identify which loading dock leads to that recipient.

Both reduce unnecessary communication overhead.

## Block E — Aging and topology changes

Suppose you disconnect BZ790 from switch port 2 and reconnect it to port 4.

When BZ790 transmits another frame, the switch can learn its new location from the source MAC.

Dynamic MAC table entries also age out after periods without relevant activity.

This allows switches to adapt to changing network topology.

---

## Engineering rule

**Learn from incoming traffic and use established mappings to minimize unnecessary forwarding.**

## Consolidated understanding & assignment

[Review the learning notes, analogies and Q&A](learning-notes.md).
