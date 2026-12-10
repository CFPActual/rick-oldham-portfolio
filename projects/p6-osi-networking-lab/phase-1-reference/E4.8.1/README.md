# E4.8.1 — Transport Layer: Process-to-Process Communication

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how Layer 4 extends host-to-host delivery into process-to-process communication and distinguishes simultaneous conversations.

## Block A — Transport responsibilities
| Layer | Identifier | Delivery responsibility |
|---|---|---|
| L2 | MAC address | Local interface |
| L3 | IP address | Destination network/interface |
| L4 | Port number | Transport endpoint |

Layer 4 provides communication between applications through transport endpoints.

**OSI Moving, Inc.:** We've reached the apartment building. Now we need the apartment number.

## Block B — Port numbers
TCP and UDP use 16-bit port numbers, providing a numerical range of 0–65535.

| Port range | Classification |
|---|---|
| 0–1023 | System / well-known |
| 1024–49151 | Registered |
| 49152–65535 | Dynamic/private |

| Protocol | Service port |
|---|---|
| HTTP | TCP 80 |
| HTTPS | TCP 443 |
| DNS | UDP/TCP 53 |
| DHCP | UDP 67/68 (server/client respectively) |

No need to memorize the entire port directory.

## Block C — Multiplexing & demultiplexing
How can BZ790 simultaneously browse the web, download files, and communicate with other applications through one network interface?

![Distinct local ports sharing the underlying stack](multiplex.svg)

- **Multiplexing:** Combining traffic from multiple communication endpoints for transmission through the underlying stack.
- **Demultiplexing:** Directing received traffic to the appropriate transport endpoint.

Recall PAT and conversation routing.

## Block D — Conversation identification
A network flow is commonly identified using five pieces of information, collectively called the **5-tuple**.

| Field | Illustrative value |
|---|---|
| Source IP | 192.168.1.20 |
| Source port | 51001 |
| Destination IP | 203.0.113.10 |
| Destination port | 443 |
| Transport protocol | TCP |

This allows multiple conversations to coexist, even when communicating with the same remote server and service port.

**Same apartment building, same receiving apartment, different senders and correspondence.**

## Block E — TCP vs. UDP introduction
| TCP | UDP |
|---|---|
| Transmission Control Protocol | User Datagram Protocol |
| Connection-oriented | Connectionless |
| Reliable, ordered byte stream | No built-in delivery or ordering guarantees |
| Segment | Datagram |
| Greater protocol overhead | Lower protocol overhead |

Neither is universally superior. Application requirements determine which is appropriate.

[Learning notes & Q&A](learning-notes.md)
