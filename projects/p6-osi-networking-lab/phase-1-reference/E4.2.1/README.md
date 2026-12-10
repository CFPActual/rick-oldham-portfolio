# E4.2.1 — Encapsulation & Protocol Data Units (PDUs)

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how information is progressively packaged as it travels down the networking stack, and why each layer adds its own coordinating information.

## Block A — Anatomy of a shipment
| Term | Meaning |
|---|---|
| Payload | Information being carried |
| Header | Protocol-specific coordinating information placed before the payload |
| Trailer | Protocol-specific information placed after the payload |

**Encapsulation** occurs when a layer takes information from the layer above and packages it with its own protocol-specific information. Not every protocol adds both a header and a trailer.

![Progressive TCP encapsulation](encapsulation.svg)

**Critical concept:** One layer's complete PDU becomes the next lower layer's payload. Payload is therefore a relative term, depending on which layer is processing it.

## Block B — Protocol Data Units
PDU = Protocol Data Unit.

| OSI layer | Common PDU name |
|---|---|
| 7 — Application | Data |
| 6 — Presentation | Data |
| 5 — Session | Data |
| 4 — Transport | TCP segment / UDP datagram |
| 3 — Network | Packet |
| 2 — Data Link | Frame |
| 1 — Physical | Bits |

These names describe different stages of packaging, not seven unrelated pieces of information.

## Block C — Coordinating information
Recall the terminology from E4.1.

| Packaging | Examples of coordinating information |
|---|---|
| TCP segment | Source port, destination port, sequence number |
| UDP datagram | Source port, destination port, length |
| IP packet | Source IP, destination IP |
| Ethernet frame | Source MAC, destination MAC, FCS |

Each layer adds information relevant to its own responsibilities.

**OSI Moving, Inc.:** Imagine preparing a cross-country shipment. Household goods represent the original data; packaging and labeling provide progressively more coordinating information; the trailer contains the addressed boxes; the tractor physically moves the entire shipment. Furniture doesn't need to understand the accompanying transportation instructions.

## Assignment — E4.2.1A
Consider Alienware transmitting application data to BZ790 using TCP over Ethernet. See the seven questions and original responses in the learning notes.

**Engineering rule:** Each layer packages information according to its own protocol and responsibilities.

[Learning notes & Q&A](learning-notes.md)
