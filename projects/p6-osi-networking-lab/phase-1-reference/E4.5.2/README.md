# E4.5.2 — Subnet Masks, CIDR & Subnetting

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how subnet masks establish logical network boundaries, how devices use bitwise operations to identify networks, and how larger networks can be divided into smaller delivery territories.

## Block A — The subnet mask
An IPv4 address alone does not tell us where the network portion ends and the host portion begins. The subnet mask establishes that distinction.

![IP and mask in binary](mask.svg)

**OSI Moving, Inc.:** The subnet mask establishes the boundaries of a delivery territory.

## Block B — Bitwise AND
Applying bitwise AND between an IP address and its subnet mask produces the network address.

```text
IP:    11000000.10101000.00000001.00011001
Mask:  11111111.11111111.11111111.00000000
AND:   11000000.10101000.00000001.00000000
Result: 192.168.1.0
```

The mask preserves the network bits and clears the host bits. A device can use this operation to determine whether a destination belongs to its own subnet.

**RITMOAL:** Earlier binary and bitwise training now has a practical networking application.

## Block C — CIDR notation
CIDR = Classless Inter-Domain Routing. Prefix notation expresses the number of leading network bits.

| CIDR prefix | Subnet mask | Host bits |
|---|---|---:|
| /8 | 255.0.0.0 | 24 |
| /16 | 255.255.0.0 | 16 |
| /24 | 255.255.255.0 | 8 |
| /25 | 255.255.255.128 | 7 |
| /26 | 255.255.255.192 | 6 |
| /27 | 255.255.255.224 | 5 |
| /28 | 255.255.255.240 | 4 |

Increasing the prefix length decreases the number of addresses within each subnet.

![Subnet explorer static reconstruction](prefix.svg)

*Static reconstruction of the visible /24 state of the original interactive explorer.*

## Block D — Network, host and broadcast addresses
For a conventional IPv4 /24 subnet:

| Address | Responsibility |
|---|---|
| 192.168.1.0 | Network address |
| 192.168.1.1–254 | Usable host addresses |
| 192.168.1.255 | Subnet broadcast address |

With eight host bits, 2⁸ = 256 total addresses; 256 − 2 = 254 usable host addresses. The two reserved addresses are the network and broadcast addresses. Special-purpose /31 and /32 prefixes have different rules.

## Block E — Subnetting
Subnetting divides a larger logical network into smaller networks by extending the network prefix into previously host space.

![Dividing a /24 into two /25 subnets](split.svg)

Why divide a network?
- Organize devices into logical groups.
- Allocate address space efficiently.
- Establish manageable routing boundaries.
- Support network segmentation.

**OSI Moving, Inc.:** A growing distribution territory is divided into two smaller delivery territories, each with its own defined boundaries.

## Assignment and learning notes
[Learning notes & Q&A](learning-notes.md)
