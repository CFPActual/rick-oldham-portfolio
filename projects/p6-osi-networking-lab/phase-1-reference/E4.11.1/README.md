# E4.11.1 — TCP Client/Server Architecture & Operational Sequence

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand the distinct responsibilities of TCP clients and servers, their socket lifecycles, and the operational sequence required to establish communication.

## Block A — Client and server roles

| Client | Server |
|---|---|
| Initiates a connection | Waits for connection requests |
| Targets a known server endpoint | Provides a predictable service endpoint |
| Requests or exchanges information | Provides or exchanges information |

Once a TCP connection is established, **both participants can send and receive data independently.** Client and server roles do not restrict communication direction.

**OSI Moving, Inc.:** The customer initiates the engagement by contacting the service counter. Once established, both parties can exchange information.

## Block B — Operational sequence

![Client and server Winsock operational sequence](sequence.svg)

Simplified Winsock operational sequence for one successful TCP client/server exchange. Error handling and orderly shutdown details omitted. Each socket requires cleanup.

Notice the asymmetry during establishment and the symmetry during communication.

## Block C — Connection establishment operations

| Operation | Responsibility |
|---|---|
| `bind()` | Assign the server's local endpoint |
| `listen()` | Prepare the socket to receive connection requests |
| `connect()` | Initiate a connection to the server |
| `accept()` | Retrieve a pending connection and obtain a new connected socket |

The operating system's TCP implementation handles the SYN → SYN-ACK → ACK exchange.

**The application requests the connection; TCP performs the handshake.** Abstraction returns to active duty.

## Block D — Listening vs. connected sockets

![Listening socket and separate connected sockets](sockets.svg)

- **Listening socket:** Remains available for new connection requests.
- **Connected socket:** Handles communication with a particular client.

The connected sockets can share the server's local port while remaining distinguishable through their respective 5-tuples.

Remember our doorway and door-label discussion? Here's the practical reason for that refinement.

**One service counter, multiple active engagements.**

## Block E — Pending connection queue

A listening socket supports a queue of pending connections. The `listen()` operation includes a backlog parameter associated with that queue's capacity.

Think of customers waiting at the OSI Moving service counter until an employee becomes available. Recognition is sufficient. No queue-management rabbit holes yet.

## Block F — Resource cleanup

The listening socket and each connected socket are separate resources requiring cleanup. Closing a connected socket does not automatically close the listening socket. Closing the listening socket does not automatically close existing connected sockets.

**Acquire → Configure → Use → Release.** Our RAII and resource ownership training will directly support this responsibility during Phase II.

[Learning notes & Q&A](learning-notes.md)
