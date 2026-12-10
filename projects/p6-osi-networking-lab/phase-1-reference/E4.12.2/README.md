# E4.12.2 — UDP Data Exchange, Datagram Validation & Application-Level Accountability

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission

Understand the responsibilities applications inherit when using UDP, particularly regarding datagram reception, validation, loss detection and recovery.

## Block A — Datagram transfer

Unlike TCP, UDP treats each transmitted message as an independent datagram.

A successful `sendto()` indicates that the sending operation accepted the datagram, not that the destination received it.

**Submission is not confirmation of delivery.** Our TCP business rule applies here, too.

## Block B — Receive-buffer capacity

UDP preserves datagram boundaries, but the application must provide sufficient receive-buffer capacity.

![100-byte datagram and 60-byte receive buffer](capacity.svg)

Unlike TCP, another receive operation cannot retrieve the discarded remainder of that UDP datagram.

**TCP requires accumulation. UDP requires adequate reception capacity.**

## Block C — Receive outcomes

| `recvfrom()` result | Meaning |
|---|---|
| Positive | Number of bytes received |
| Zero | Valid zero-length UDP datagram |
| `SOCKET_ERROR` | Error condition requiring investigation |

- TCP zero return — Orderly peer shutdown (for ordinary receives with nonzero requested length).
- UDP zero return — Empty datagram, not a connection termination signal.

**Same numerical result, different protocol-specific interpretation.**

## Block D — Application-level accountability

UDP does not inherently track delivery sequence or detect missing datagrams for the application. Suppose the STM32 transmits periodic sensor measurements with application-defined sequence identifiers.

![Sequence 102 missing from received measurements](accountability.svg)

Additional application-level CI might include:

- Sequence identifier — Detect missing, duplicate or out-of-order measurements.
- Timestamp — Assess information freshness.
- Message type — Determine processing requirements.

**Accountability can be designed into the application when the transport protocol does not provide it.**

## Block E — Recovery vs. timeliness

Detecting a missing datagram does not mean retransmission is always appropriate.

| Application requirement | Potential response |
|---|---|
| Every record matters | Request retransmission |
| Latest measurement matters | Discard obsolete information |
| Diagnostic accountability | Record the missing sequence |
| Communication continuity | Continue processing subsequent datagrams |

Remember FLR: **Flag → Log → Recover**, where appropriate.

Recovery is governed by application requirements.

## Block F — Datagram validation

UDP preserves message boundaries, but it does not guarantee application-level validity.

Consider:

```text
DATA 101 250.5 1
DATA 102 ABC 0
```

Both can arrive as complete datagrams. Only the first satisfies our established structured-data requirements.

E3.21.2 returns to active duty!

**Receive → Interpret → Validate → Process.**

**Engineering rule:** UDP delegates reliability decisions to the application; implement only the mechanisms required by the communication objective.

## Learning notes & Q&A

[Review original responses and learning notes](learning-notes.md)
