# E4.8.3 — UDP: Connectionless Communication

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how UDP provides lightweight transport communication and why applications might deliberately sacrifice TCP's built-in reliability mechanisms.

## Block A — Connectionless communication
**UDP = User Datagram Protocol.** UDP sends datagrams without establishing a transport-layer connection beforehand.

- No three-way handshake.
- No connection establishment requirement.
- No built-in acknowledgment or retransmission mechanism.

**Radio analogy:** Transmit your message without first conducting a radio check.

## Block B — UDP header
![UDP header and application payload](udp-header.svg)

UDP header: 8 bytes. Minimum TCP header: 20 bytes.

Less coordinating information (CI), less protocol overhead. The checksum supports error detection, not recovery.

## Block C — Delivery guarantees
| Capability | TCP | UDP |
|---|---|---|
| Connection establishment | Yes | No |
| Delivery assurance mechanisms | Yes | No |
| Ordered delivery | Yes | No |
| Automatic retransmission | Yes | No |
| Flow control | Yes | No |
| Congestion control | Yes | No |
| Message boundaries preserved | No | Yes |

UDP datagrams may be lost, duplicated or received out of order. If an application requires recovery, sequencing or congestion management, those mechanisms must be provided elsewhere.

**Separation of concerns:** UDP leaves more responsibility with the application.

## Block D — Datagram boundaries
This distinction will be particularly important during C++ socket programming.

![TCP byte stream versus UDP individual datagrams](boundaries.svg)

**TCP provides a byte stream. UDP provides discrete datagrams.**

## Block E — Choosing TCP or UDP
The application requirements inform protocol selection.

| Application | Typical preference |
|---|---|
| File transfer | TCP |
| SSH | TCP |
| Live voice communication | UDP |
| Real-time gaming | Often UDP |
| Periodic sensor telemetry | Often UDP |
| Traditional DNS queries | Usually UDP |

Consider periodic sensor telemetry from the STM32. If a new measurement arrives every few milliseconds, retransmitting an obsolete measurement may be less valuable than receiving the latest one.

**Timeliness versus completeness.**

UDP is not inherently superior in speed, nor is TCP universally preferable. The engineering requirements determine the appropriate choice.

[Learning notes & Q&A](learning-notes.md)
