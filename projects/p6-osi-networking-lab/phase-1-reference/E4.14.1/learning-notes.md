# E4.14.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. What fundamentally distinguishes embedded networking from conventional PC networking?</summary>

- implementation and resouces available

</details>

<details>
<summary>2. What responsibilities distinguish the networking stack, Ethernet driver, MAC peripheral and PHY?</summary>

- Networking stack: Implements communication protocols.
- Driver: Bridges software and hardware.

**TINY TEARLINE — SW up, HW down**

- MAC peripheral: Performs Ethernet frame-related operations.
- PHY: Handles physical signaling.

**Editorial clarification:** This tear line marks the software/hardware interface, distinct from the conceptual L2/L3 boundary.

</details>

<details>
<summary>3. Why can a Windows application communicate with an embedded application even when their networking APIs differ?</summary>

- Because they still follow compatible network protocols.

</details>

<details>
<summary>4. Why is buffer management particularly important in resource-constrained embedded systems?</summary>

- Because buffers eat available space and space is limited in embedded systems.
- Resource management is part of communication reliability.

</details>

<details>
<summary>5. What fundamentally distinguishes bare-metal execution from RTOS-based execution?</summary>

- The presense of an OS --> direct HW exec vs  RT((OS) managed exec)

</details>

<details>
<summary>6. How does DMA reduce CPU workload?</summary>

- It relieves the CPU of the resposibility of copy operations --> Direct Memory Access  (bypass the middle man for anaything requiring data xfer)

**Recorded clarification:** DMA bypasses the CPU for supported data transfers, but the CPU still configures and coordinates the operation.

</details>

<details>
<summary>7. Why can our custom application protocol be reused across BZ790, 51MR2 and STM32?</summary>

- they will use shared protocols

**Editorial clarification:** The applications also need to implement the same custom application protocol, not merely compatible Ethernet and TCP/IP protocols.

</details>

**Engineering rule:** Preserve protocol compatibility while adapting implementation to platform capabilities and resource constraints.

**Final editorial clarification:** The PC/embedded comparison describes typical configurations, not a definition. Embedded systems can also run general-purpose operating systems such as Linux; their dedicated role and system requirements matter more than physical size.
