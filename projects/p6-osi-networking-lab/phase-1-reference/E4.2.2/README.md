# E4.2.2 — Decapsulation & Intermediate Handoffs

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how receiving devices interpret and remove protocol-specific information, and how intermediate devices handle encapsulated data without unnecessarily processing the entire stack.

## Block A — Decapsulation
Decapsulation is the counterpart to encapsulation. As information travels up the receiving stack, each applicable layer interprets its coordinating information and passes the remaining payload upward.

![Decapsulation at the receiving endpoint](decapsulation.svg)

Each layer interprets the information intended for it. It doesn't need to understand every instruction embedded within its payload.

**OSI Moving, Inc.:** The unpacking team progressively removes transportation packaging until the customer's goods are available for use.

## Block B — Intermediate handoffs
The FedEx distribution center analogy is particularly useful here. Not every device performs complete decapsulation.

| Device | Typical forwarding behavior |
|---|---|
| Switch | Examines Ethernet frame information to determine the outgoing port |
| Router | Removes incoming Layer 2 encapsulation, examines the IP packet, and creates new Layer 2 encapsulation for the outgoing link |
| Destination endpoint | Processes incoming information up the stack toward the intended application |

![Incoming and outgoing Ethernet packaging at a router](router-handoff.svg)

The IP source and destination addresses generally remain unchanged during ordinary routing, although certain IP header fields are updated.

**Re-encapsulation:** Packaging information again for its next stage of transportation.

## Block C — Validation before progression
Receiving information doesn't automatically mean accepting it. A layer may validate incoming information before allowing it to progress.

| Layer | Example validation |
|---|---|
| Data Link | Ethernet frame integrity using FCS |
| Network | IP header validity |
| Transport | Checksum and, for TCP, sequence information |
| Application | Message format and business rules |

Remember E3.21.2: **Successful acquisition does not guarantee data validity.** Each layer has its own responsibilities for detecting and responding to problems.

## Assignment — E4.2.2A
See the seven questions and original responses in the learning notes.

**Engineering rule:** Process the information relevant to your layer, validate it, and forward the appropriate payload.

[Learning notes & Q&A](learning-notes.md)
