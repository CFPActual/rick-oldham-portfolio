# E4.8.2 — TCP: Connections, Reliability & Flow Control

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how TCP establishes connections, maintains reliable and ordered delivery, regulates transmission, and terminates conversations.

## Block A — Connection-oriented communication
Unlike UDP, TCP establishes a logical connection before ordinary application data exchange begins. Both endpoints maintain connection state, including sequence numbers, acknowledgment information and receive-window information.

**OSI Moving, Inc.:** Before moving household goods, both parties establish a transportation agreement and confirm readiness.

A TCP connection is logical, not a dedicated physical pathway.

## Block B — Three-way handshake
TCP establishes a connection using three exchanges involving two important control flags:

- **SYN — Synchronize:** Establish initial sequence information.
- **ACK — Acknowledgment:** Confirm received sequence information.

![TCP three-way handshake](handshake.svg)

The handshake establishes initial sequence numbers in both directions and synchronizes connection state.

**Radio analogy:** Establish communications before passing operational traffic.

## Block C — Sequence numbers & acknowledgments
TCP sequence numbers track bytes, not simply segment counts. Acknowledgment numbers indicate the next byte the receiver expects.

![Illustrative transmission of 300 bytes](sequence.svg)

Sequence information enables TCP to identify missing, duplicate and out-of-order data.

**OSI Moving, Inc.:** Numbered boxes and delivery receipts support accountability.

## Block D — Retransmission & ordered delivery
When TCP detects missing data, it can retransmit it.

![Missing segment recovery and ordered delivery](retransmission.svg)

TCP uses acknowledgment feedback and retransmission timers to support recovery. Unlike ICMP's reporting function, TCP incorporates actual recovery mechanisms.

**FLR — Flag, Log, Recover:** We're now seeing the recovery component in action.

TCP provides reliable, ordered byte delivery while the connection functions. It cannot overcome every network failure, and a connection error does not establish exactly which bytes the peer received or processed.

## Block E — Flow control
What if BZ790 produces data faster than 51MR2 can consume it?

TCP uses a **receive window** to communicate how much additional data the receiver is currently prepared to accept.

![Illustrative receiver buffer](window.svg)

The advertised window helps prevent the sender from overwhelming the receiver's buffer.

**OSI Moving, Inc.:** The destination warehouse tells dispatch how much cargo it can currently accommodate.

## Block F — Congestion control
**Flow control protects the receiver. Congestion control protects the network.**

| Mechanism | Primary concern |
|---|---|
| Flow control | Receiver capacity |
| Congestion control | Network congestion |

TCP adjusts its transmission behavior based on indications of network conditions, such as packet loss or explicit congestion notifications.

**OSI Moving, Inc.:** Flow control — warehouse loading capacity. Congestion control — highway traffic congestion.

No need to dive into individual congestion-control algorithms yet.

## Block G — Connection termination
TCP supports orderly connection termination using control flags.

| Flag | Purpose |
|---|---|
| FIN | Sender has finished transmitting data |
| ACK | Acknowledge received sequence information |
| RST | Reset or abruptly terminate a connection |

Because TCP is bidirectional, each direction can be closed independently. A typical orderly termination involves FIN and ACK exchanges in both directions.

## Block H — TCP byte stream
**Critical for upcoming C++ socket programming.** TCP delivers an ordered stream of bytes. It does not preserve application message boundaries.

![Message boundaries versus application reads](stream.svg)

Bytes that TCP delivers to the receiving application are in order, but the application may retrieve them in differently sized chunks.

**The application must establish its own message boundaries.** This is called message framing, and we'll exercise it during E5.

**Engineering rule:** TCP manages reliable byte delivery; the application remains responsible for interpreting and validating those bytes.

[Learning notes & Q&A](learning-notes.md)
