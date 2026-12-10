# E4.14.1 — Embedded Networking: Architecture & Stack Implementation

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission

Understand how embedded systems implement networking functionality, how their architecture differs from conventional PCs, and what responsibilities the embedded software engineer must manage.

## Block A — Same stack, different platform

An embedded device communicating through Ethernet and TCP/IP follows the same applicable networking protocols as a conventional PC.

The fundamental difference lies in **implementation and resource availability**, not the communication rules.

| Conventional PC | Embedded system |
|---|---|
| General-purpose processor | Microcontroller or specialized processor |
| Abundant memory | More constrained memory |
| General-purpose OS | RTOS or bare-metal environment |
| Established networking stack | Stack may require integration and configuration |
| Broad application responsibilities | Typically specialized responsibilities |

**OSI Moving, Inc.:** A smaller regional distribution center follows the same transportation SOP as headquarters, but operates with fewer personnel and resources.

## Block B — Embedded networking architecture

![Conceptual STM32 Ethernet endpoint](architecture.svg)

*Conceptual architecture of a microcontroller-based Ethernet endpoint.*

Notice the separation of responsibilities:

- **Application:** Defines the communication objective.
- **Networking stack:** Implements communication protocols.
- **Driver:** Bridges software and hardware.
- **MAC peripheral:** Performs Ethernet frame-related operations.
- **PHY:** Handles physical signaling.

The giant L2/L3 tear line remains relevant.

## Block C — Networking stacks and middleware

**lwIP — Lightweight IP** is a TCP/IP stack designed for resource-constrained systems.

| Windows environment | Embedded environment |
|---|---|
| Windows TCP/IP stack | Lightweight stack such as lwIP |
| Winsock API | Stack-provided networking APIs |
| Windows device drivers | Embedded peripheral drivers |

The software interfaces may differ, but the communicating devices still follow compatible network protocols.

**Interoperability does not require identical implementations.**

Remember E4.1? RITMOAL!

## Block D — Resource constraints

Embedded software must often operate within tighter resource budgets.

| Resource | Engineering concern |
|---|---|
| RAM | Buffers, connection state and application data |
| CPU | Processing workload and response latency |
| Flash | Program and persistent-data capacity |
| Power | Energy consumption |

Remember TCP receive windows, UDP buffer capacity, and partial transfers? Those responsibilities become particularly significant when resources are limited.

**Resource management is part of communication reliability.**

## Block E — Bare metal vs. RTOS

**RTOS = Real-Time Operating System.**

| Bare metal | RTOS |
|---|---|
| Application executes directly on hardware without an OS | Operating system manages task execution |
| Application manages operational scheduling | Scheduler coordinates tasks |
| Commonly uses a main loop and interrupts | Supports tasks, synchronization and interrupts |

Both architectures can support networking when appropriately implemented.

An RTOS does not automatically guarantee that all timing requirements will be met.

## Block F — DMA

**DMA = Direct Memory Access.**

DMA allows supported hardware peripherals to transfer data between the peripheral and memory without requiring the CPU to manually copy every byte.

![DMA transfers and CPU coordination](dma.svg)

The CPU still configures and coordinates the operation, but DMA can reduce its data-transfer workload.

Recognition only. Register configuration, cache coherency and DMA buffer management belong to practical implementation.

## Block G — Embedded interoperability

Our eventual laboratory configuration:

![Three interoperable lab endpoints](interoperability.svg)

*Simplified local-network configuration. Different computing platforms, compatible communication protocols.*

Our custom application protocol can establish common communication rules across all three platforms.

**Different hardware. Different software implementations. Same SOP.**

## Learning notes & assignment

[Original learning notes and Q&A](learning-notes.md)
