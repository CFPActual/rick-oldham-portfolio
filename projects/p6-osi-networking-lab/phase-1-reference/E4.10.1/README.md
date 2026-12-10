# E4.10.1 — Socket Architecture & Communication Endpoints

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand what sockets are, how applications access transport services through them, and how socket endpoints establish communication between independent processes.

## Block A — Socket fundamentals
A socket is a software communication endpoint through which an application sends and receives data.

The operating system provides a socket API that allows applications to access networking functionality without directly managing the underlying stack.

![Socket API and underlying networking stack](socket-stack.svg)

Remember E4.1: **Services are provided. Interfaces are accessed. Protocols are followed.**

The socket API is our programming interface.

**OSI Moving, Inc.:** The service counter where customers submit and receive shipments without operating the transportation equipment themselves.

## Block B — Socket endpoints
A network socket can be associated with an IP address, a port number and a transport protocol.

| Component | Example |
|---|---|
| IP address | `192.168.1.20` |
| Port number | `5000` |
| Transport protocol | TCP |

Remember our 5-tuple? Two communicating endpoints plus the transport protocol identify a TCP connection.

![Illustrative TCP connection endpoints](endpoints.svg)

Multiple sockets can exist within a single application, just as multiple applications can communicate through a single network interface.

**Socket, port and connection are related but distinct concepts.**

## Block C — Socket types
The application selects a socket type according to its communication requirements.

| Socket type | Typical protocol | Communication model |
|---|---|---|
| `SOCK_STREAM` | TCP | Reliable, ordered byte stream |
| `SOCK_DGRAM` | UDP | Discrete datagrams |

The chosen socket type determines which transport capabilities the application can leverage. All those TCP/UDP business rules from E4.8 are now returning to active duty.

## Block D — Binding
Binding associates a socket with a local address and port.

For example, a server application running on BZ790 might bind its socket to port `5000`, establishing a known local communication endpoint. The client can then target that endpoint.

Clients also need local endpoint information, but the operating system can ordinarily assign their local ports automatically.

**OSI Moving, Inc.:** Assign a particular service counter where customers know they can request a particular service.

## Block E — Socket lifecycle
Sockets are operating-system-managed resources with lifetimes.

![Simplified socket lifecycle](lifecycle.svg)

**RAII — Resource Acquisition Is Initialization.**

Our C++ training will help us manage socket lifetimes safely, including cleanup following errors and early returns.

## Block F — Winsock
**Winsock — Windows Sockets API.**

This is the networking API we'll use with C++ and Visual Studio during Phase II. Recognition only for now:

| Operation | Responsibility |
|---|---|
| `WSAStartup()` | Initialize Winsock |
| `socket()` | Create a socket |
| `bind()` | Associate a local endpoint |
| `send()` / `recv()` | Transfer data on connected sockets |
| `closesocket()` | Release a socket |
| `WSACleanup()` | Release Winsock initialization resources |

Additional operations depend on the communication model.

No syntax memorization or coding yet. We'll establish the TCP and UDP operational sequences in E4.11 and E4.12.

[Learning notes & Q&A](learning-notes.md)
