# E4.10.2 — Socket Addressing, Blocking & Communication Behavior

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how applications specify socket addresses, how socket operations affect program execution, and how communication failures and delays influence application behavior.

*Mission restored from the original text file.*

## Block A — Socket addressing
A socket needs addressing information to participate in network communication. For IPv4, this information is commonly represented using a socket address structure named `sockaddr_in`.

| Component | Purpose |
|---|---|
| Address family | Identifies the addressing system |
| IP address | Identifies the network interface |
| Port number | Identifies the transport endpoint |

Two common address families: `AF_INET` — IPv4; `AF_INET6` — IPv6.

**OSI Moving, Inc.:** The standardized address label contains the information necessary to identify a delivery location and its particular service doorway.

## Block B — Special-purpose socket addresses
Certain IP addresses have particularly useful applications in socket programming.

| Address | Behavior when binding |
|---|---|
| `127.0.0.1` | Local machine communication only |
| `0.0.0.0` | Accept traffic addressed to any local IPv4 interface, subject to other restrictions |
| Specific local IP | Restrict the socket to that local address |

![Wildcard binding across local addresses](wildcard.svg)

This distinction will be particularly useful given BZ790's dual Ethernet interfaces.

**Binding determines where the application makes its communication doorway available.**

## Block C — Network byte order
Remember E4.9.2 and endianness? Socket addressing requires certain numerical fields to be represented in network byte order (big-endian).

| Conversion function | Responsibility |
|---|---|
| `htons()` | Host to network — 16-bit |
| `htonl()` | Host to network — 32-bit |
| `ntohs()` | Network to host — 16-bit |
| `ntohl()` | Network to host — 32-bit |

For example, a port number is a 16-bit value. No syntax practice yet. Understand why conversion is necessary.

**Successful delivery of bytes does not guarantee correct numerical interpretation.**

RITMOAL!

## Block D — Blocking operations
A blocking socket operation can suspend the calling thread until the operation completes, fails, or is otherwise interrupted.

Consider a receiving application waiting for incoming data.

![Calling thread blocked until data becomes available](blocking.svg)

The calling thread cannot simply proceed to its next instruction while the operation remains blocked. Other threads, if present, may continue executing.

**OSI Moving, Inc.:** An employee waits at the receiving doorway until a shipment arrives.

## Block E — Non-blocking operations
A non-blocking socket operation does not wait for unavailable data or readiness.

| Blocking | Non-blocking |
|---|---|
| Wait for an operation to progress | Return promptly if it cannot progress |
| Simpler sequential control flow | Requires additional readiness management |
| Calling thread may remain suspended | Calling thread can perform other work |

A non-blocking operation indicating that it would block is not necessarily reporting a communication failure.

**Radio analogy:** Wait by the radio versus check the radio and return to other duties.

## Block F — Timeouts
Indefinite waiting may be unacceptable in certain applications. A timeout establishes a limit on how long an operation or application is prepared to wait.

Possible responses following timeout expiration:

- Retry the operation.
- Report the failure.
- Abandon the current operation.
- Initiate recovery.

Remember FLR — Flag, Log, Recover.

The appropriate response depends on the application's business rules.

**A timeout does not necessarily mean the remote endpoint is offline.**

## Block G — Partial data transfers
A successful socket operation does not necessarily mean the entire intended message was transferred.

For TCP:

```text
Application intends to send:  100 bytes
First send() accepts:          60 bytes
Remaining to send:             40 bytes
```

Similarly, receiving 100 bytes may require multiple receive operations.

The application must track how much information has been transferred and handle the remainder appropriately.

Accountability returns to active duty. This is another reason why our earlier buffer management, loops, pointers and validation exercises matter.

[Learning notes & Q&A](learning-notes.md)
