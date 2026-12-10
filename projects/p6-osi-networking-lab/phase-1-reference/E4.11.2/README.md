# E4.11.2 — TCP Data Exchange, Message Framing & Connection Closure

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand the operational responsibilities of applications exchanging information through established TCP connections, including complete message reconstruction and orderly termination.

## Block A — Sending and receiving

Once connected, both client and server can use the same communication operations.

| Operation | Responsibility |
|---|---|
| `send()` | Submit bytes to the transport stack |
| `recv()` | Retrieve available bytes from the transport stack |

A successful `send()` does not establish that the receiving application has consumed the data. It indicates how many bytes the operation accepted.

**Submission is not confirmation of delivery.**

**OSI Moving, Inc.:** Dispatch accepting your furniture for transportation does not mean the customer has received it.

## Block B — Partial transfers

The return values from `send()` and `recv()` provide important accountability information.

![100 bytes intended, 60 accepted and 40 outstanding](partial.svg)

The application must track progress and submit the remaining bytes without unnecessarily resending previously accepted bytes.

**Pointers + offsets + loops + bounds checking.** E3 returns to active duty. RITMOAL and RITMOAC.

## Block C — Message framing

TCP does not preserve application message boundaries. The communicating applications must agree on a framing mechanism.

![Fixed-length, delimiter-based and length-prefixed framing](framing.svg)

- Fixed length: Every message contains exactly five bytes in this example.
- Delimiter-based: A designated separator identifies each message boundary.
- Length-prefixed: A predefined length field identifies how much message data follows.

These are application-level framing mechanisms, not Ethernet framing. Remember structured File I/O records separated by `\n`? You've already exercised delimiter-based framing in another context.

## Block D — Receive buffers

Incoming bytes may need to be accumulated before a complete application message can be reconstructed.

![Accumulating HELLO followed by newline across three receives](buffer.svg)

The application accumulates incoming bytes, identifies complete messages, processes them, and retains any unprocessed remainder.

**Acquire → Assemble → Validate → Process.** Your `std::vector`, `std::string`, and parsing experience will directly support these operations.

## Block E — Receive outcomes

For an ordinary TCP `recv()` call with a nonzero buffer length in Winsock:

| Return value | Meaning |
|---|---|
| Positive | Number of bytes received |
| Zero | Peer has orderly closed its sending direction |
| `SOCKET_ERROR` | Operation encountered an error condition |

Additional error information is available through `WSAGetLastError()`. A non-blocking socket reporting `WSAEWOULDBLOCK` is not necessarily reporting a communication failure.

Distinguish unavailable data, orderly closure, and actual failure. FLR and exception-handling intuition return to the ring.

## Block F — Shutdown vs. closure

| Operation | Responsibility |
|---|---|
| `shutdown()` | Disable sending, receiving, or both directions of communication |
| `closesocket()` | Release the socket resource |

A TCP endpoint can finish sending while remaining available to receive information. This is called a **half-close**.

![TCP half-close and orderly termination](half-close.svg)

Simplified orderly termination. TCP acknowledgments omitted for clarity.

Communication shutdown and resource cleanup are separate concerns.

**Finishing the conversation and releasing the doorway are not necessarily the same operation.**

## Block G — Application-level confirmation

TCP acknowledgments confirm receipt at the transport level, not successful application processing. Our custom application protocol might provide additional confirmation:

```text
Client: DATA 101 250.5 1
Server: RECORD_ACCEPTED
```

Or:

```text
Client: DATA 101 ABC 1
Server: ERROR INVALID_RECORD
```

TCP can successfully deliver both messages. Only one satisfies the application business rules.

**Transport reliability ≠ application validity.**

[Learning notes & Q&A](learning-notes.md)
