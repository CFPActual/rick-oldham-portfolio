# E4.14.2 — Embedded Timing, Interrupts & Communication Reliability

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

> Source: replacement screenshots, Blocks A–H. The original saved assignment is preserved separately; the regenerated question set is excluded.

## Mission

Understand how embedded systems manage time-sensitive operations, respond to hardware events, and maintain reliable communication despite limited resources and competing responsibilities.

## Block A — Real-time operation

Embedded systems frequently operate under timing constraints. Correctness may depend on both the result and when that result becomes available.

| Operation | Primary concern |
|---|---|
| Conventional computing | Correct results |
| Real-time computing | Correct results within required timing constraints |
| Hard real-time | Missing a deadline constitutes system failure |
| Soft real-time | Missing a deadline degrades performance |

**Deterministic behavior emphasizes predictable timing, not necessarily maximum speed.**

OSI Moving, Inc.: A shipment arriving intact but after a critical delivery deadline may no longer fulfill the customer's requirements.

Remember TCP versus UDP: **Timeliness versus completeness.**

## Block B — Polling vs. interrupts

How does an embedded processor become aware that something requires attention?

![Polling timeline and interrupt-driven execution](polling-interrupt.svg)

| Polling | Interrupts |
|---|---|
| Repeatedly check for an event | Respond to an event notification |
| Predictable checking intervals | Event-driven execution |
| Can consume unnecessary CPU time | Introduces interrupt-handling overhead |

**Radio analogy:** Polling repeatedly asks whether anyone has traffic. An interrupt is an incoming transmission requesting attention.

## Block C — Interrupt Service Routines (ISRs)

ISR = Interrupt Service Routine. An ISR is a function executed in response to an interrupt. For example, an Ethernet peripheral may generate an interrupt when incoming data becomes available.

![Ethernet receive ISR and deferred processing](isr.svg)

ISRs should generally be short and efficient. Lengthy processing can be deferred to the main application or an appropriate task.

**Engineering principle:** Acknowledge the event promptly; perform expensive processing in the appropriate execution context.

## Block D — DMA: Direct Memory Access

DMA allows supported hardware peripherals to transfer data to or from memory without requiring the CPU to perform every individual transfer.

![CPU configuration and hardware-assisted transfer](dma.svg)

The CPU configures and coordinates the operation while DMA hardware handles the transfer. This can reduce CPU workload and support efficient embedded Ethernet communication.

Hardware-specific register and cache-coherency requirements are deferred to E6.

## Block E — Buffering & resource constraints

Embedded systems typically have more limited memory and processing resources than general-purpose PCs. Incoming network data may accumulate in receive buffers while the processor performs other duties.

![Illustrative receive buffer at 80 percent occupancy](buffer.svg)

If incoming data exceeds available buffering and processing capacity, information may be dropped.

Remember TCP flow control? Receiver capacity matters. UDP provides no built-in flow control, so application transmission rates and receiver processing capabilities must be considered.

OSI Moving, Inc.: A warehouse cannot accept unlimited cargo simply because trucks continue arriving.

## Block F — Watchdog timers

A watchdog timer provides a mechanism for detecting certain software execution failures. Normally, functioning software periodically services or refreshes the watchdog.

![Periodic refresh versus timeout](watchdog.svg)

If software becomes unresponsive and fails to refresh the watchdog, the watchdog can initiate a configured recovery action, commonly a system reset.

Watchtower analogy: periodic all-clear reports to headquarters. Missing reports trigger a response.

**Detection does not guarantee correction of the underlying fault.**

## Block G — Communication reliability

Reliable embedded communication requires more than selecting TCP.

| Concern | Possible mechanism |
|---|---|
| Data corruption | Checksums and integrity checks |
| Missing information | Sequence tracking and retransmission |
| Unresponsive endpoint | Timeouts and heartbeat messages |
| Invalid information | Application-level validation |
| Resource exhaustion | Bounded buffers and workload management |
| Software unresponsiveness | Watchdog-assisted recovery |

**FLR — Flag, Log, Recover.**

A timeout establishes that an expected event did not occur within the permitted interval. It does not necessarily establish why.

TCP provides transport-level reliability mechanisms, while UDP leaves delivery recovery to higher-level mechanisms when required. Neither guarantees application correctness, timely execution, or continued embedded-system availability.

## Block H — Integrated embedded operation

Consider STM32 communication with BZ790.

![Conceptual PC-to-embedded communication architecture](embedded-stack.svg)

The embedded endpoint must acquire, process, serialize and transmit information while continuing to satisfy its other operational responsibilities.

The receiving application must acquire, reconstruct, validate and consume that information.

**The networking stack supports the mission; it is not the entire mission.**

[Learning notes & Q&A](learning-notes.md)
