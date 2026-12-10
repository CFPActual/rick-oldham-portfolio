# E4.1.1 — Layered Architecture & Communication

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand why networking is layered, how layers cooperate, and how two independent machines communicate using a common protocol architecture.

The primer established the names and responsibilities of the layers; now we explore their relationships.

## Block A — Separation of responsibilities
Think back to encapsulation in C++. An application doesn't need to understand how an Ethernet interface generates electrical signals. It relies on services provided by the underlying networking stack.

| Architectural benefit | Purpose |
|---|---|
| Modularity | Separate responsibilities |
| Abstraction | Hide unnecessary implementation details |
| Interoperability | Allow different systems to communicate |
| Maintainability | Change implementations without redesigning everything |
| Troubleshooting | Isolate problems by layer |

**OSI Moving, Inc.:** The customer doesn't need a commercial driver's license to have furniture delivered. Each department handles its own responsibilities.

## Block B — Vertical vs. horizontal communication
![Vertical data flow and logical peer relationships](layered-communication.svg)

- **Vertical:** A layer uses services provided by the layer below it and provides services to the layer above it.
- **Horizontal:** Corresponding layers on different machines communicate logically through agreed-upon protocols.

The dashed lines represent logical communication, not independent physical connections.

## Block C — Protocol vs. service vs. interface
Three terms worth hoarding:

| Term | Responsibility |
|---|---|
| Protocol | Rules governing communication between peers |
| Service | Functionality provided by one layer to another |
| Interface | Mechanism through which that functionality is accessed |

**C++ connection:** An interface lets you invoke functionality without understanding its underlying implementation. Later, the socket API will provide an actual programming example.

## Assignment — Conceptual exercise
No coding or hardware configuration required yet. Consider the Alienware laptop sending a message to BZ790 over Ethernet. See the seven questions and saved responses in the learning notes.

**Engineering rule:** Each layer has defined responsibilities and relies on services provided by the underlying layers.

[Learning notes & Q&A](learning-notes.md)
