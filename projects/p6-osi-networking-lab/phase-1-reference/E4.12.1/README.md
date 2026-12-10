# E4.12.1 — UDP Client/Server Architecture & Operational Sequence

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission

Understand how applications establish UDP communication endpoints and exchange datagrams without establishing a transport-layer connection.

## Block A — UDP communication roles

Unlike TCP, UDP does not require connection establishment before communication.

| Sender | Receiver |
|---|---|
| Targets a destination endpoint | Makes a local endpoint available |
| Transmits datagrams | Receives individual datagrams |
| Can also receive | Can also transmit |

Both participants can act as senders and receivers.

**OSI Moving, Inc.:** Deliver a package to an established service counter without arranging a transportation engagement beforehand.

## Block B — Operational sequence

![UDP request and response sequence](sequence.svg)

Illustrative UDP request/response exchange. No `listen()`, `accept()` or TCP handshake required. Notice how much simpler connectionless communication is mechanically.

## Block C — Datagram addressing

| Operation | Responsibility |
|---|---|
| `sendto()` | Send a datagram to a specified destination IP and port |
| `recvfrom()` | Receive a datagram and obtain its sender's addressing information |

The receiver can use the sender's addressing information to direct a response.

**Source information supports return delivery.** Remember the source MAC breadcrumb intuition from E4.4: similar accountability principle, different layer.

## Block D — One socket, multiple participants

Unlike the typical TCP server architecture, a UDP server does not need to create a separate connected socket for every communicating client.

![Independent senders communicating with one UDP socket](participants.svg)

The application can distinguish participants using their source IP addresses and port numbers.

**One service doorway, multiple independent deliveries.**

## Block E — Connected UDP sockets

UDP sockets can optionally use `connect()` to establish a default remote endpoint. However, this does not introduce a handshake, reliable delivery, or TCP-style connection management.

It is primarily a socket configuration convenience. Initial practical exercises will use `sendto()` and `recvfrom()`.

## Block F — Resource lifecycle

UDP retains our established resource management model:

**Acquire → Configure → Use → Release.**

There is no TCP-style FIN exchange required to terminate UDP communication. Each application independently determines when it has finished communicating and releases its socket resources.

RAII remains relevant despite the simpler communication model.

**Engineering rule:** Connectionless does not mean addressless, stateless at the application level, or exempt from resource management.

## Learning notes & Q&A

[Review original responses and learning notes](learning-notes.md)
