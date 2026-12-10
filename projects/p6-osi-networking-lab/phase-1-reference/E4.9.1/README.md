# E4.9.1 — Session Layer: Communication Management

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how communication sessions are established, maintained, coordinated and terminated, and how session management differs from transport-layer connection management.

## Block A — Session layer responsibilities
Layer 5 manages the ongoing communication relationship between applications.

| Responsibility | Purpose |
|---|---|
| Establishment | Initiate a communication session |
| Maintenance | Preserve session state |
| Coordination | Manage the ongoing exchange |
| Synchronization | Establish recovery checkpoints where supported |
| Termination | End the communication session |

**OSI Moving, Inc.:** The docket number identifies an ongoing moving engagement. Multiple shipments and transportation events may occur under that same engagement.

## Block B — Connection vs. session
An important distinction between Layers 4 and 5:

| Transport connection (L4) | Session (L5) |
|---|---|
| Manages reliable byte delivery in TCP | Manages the ongoing communication engagement |
| Maintains transport state | Maintains session state |
| Identified by transport endpoints | May be identified by a session identifier |

![One session across two TCP connections](session-continuity.svg)

A session can survive a transport connection interruption if the higher-level protocol supports it. Think of a moving engagement continuing even when one transportation vehicle breaks down and is replaced.

**The transportation connection may end without ending the engagement.**

## Block C — Session state
Session state is information maintained about an ongoing communication engagement. Examples include:

- Session identifier.
- Current communication status.
- Progress through an ongoing operation.
- Previously established context.

Consider a file transfer application communicating between 51MR2 and BZ790. If communication is interrupted, preserved session information may enable the operation to resume rather than restart completely.

Remember the C++ file stream state and object lifetime exercises? Different mechanisms, but a familiar principle: **maintaining context across successive operations.**

## Block D — Synchronization & checkpoints
Some session mechanisms establish checkpoints during lengthy operations.

```text
START — CP1 — CP2 — CP3 — COMPLETE
               ↑     ×
               └─ Resume after failure
```

Instead of repeating the entire operation, a supporting protocol may resume from the last confirmed checkpoint.

**OSI Moving, Inc.:** An inventory checklist identifies which household goods have already been delivered.

Recovery capability must be implemented; it is not automatically guaranteed by Layer 5.

## Block E — Practical TCP/IP implementation
Remember the difference in organizational granularity:

| OSI | TCP/IP |
|---|---|
| L7 — Application | Application |
| L6 — Presentation | Application |
| L5 — Session | Application |

Modern TCP/IP applications commonly implement session management within application protocols, libraries or middleware rather than through a distinct Session layer protocol.

**Same company. Same responsibilities. Different organizational granularity.**

[Learning notes & Q&A](learning-notes.md)
