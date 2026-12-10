# E4.6.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Personal learning aids

**PDU = coordinating instructions (CI) + THE FOOTBALL.** Each layer produces its own version and the next layer consumes it.

| Component | Typical responsibility |
|---|---|
| Header | Identification, addressing, coordination and handling instructions |
| Payload | Contents being carried |
| Trailer | Integrity validation (e.g., Ethernet FCS) |

| OSI layer | PDU name | L1 medium dependent? (conceptual) |
|---|---|---|
| 7 — Application | Data | No |
| 6 — Presentation | Data | No |
| 5 — Session | Data | No |
| 4 — Transport | Segment (TCP) / Datagram (UDP) | No |
| 3 — Network | Packet | No |
| **GIANT TEAR LINE** | | |
| 2 — Data Link | Frame | Yes |
| 1 — Physical | Bits | Yes |

## Assignment — E4.6.1A

The original responses below preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. Why does a switch use the source MAC address for learning and the destination MAC address for forwarding?</summary>

**Original response:** To learn from which port a sender is reachable and to determine where in the network to forward the frame. The L2 PDU must not linger on the conveyor.

</details>

<details>
<summary>2. What does a switch do when the destination MAC address is not yet in its forwarding table?</summary>

**Original response:** By monitoring incoming frames.

**Reference clarification:** That describes source learning. For an unknown destination, the switch floods copies through eligible ports, excluding ingress. See Block C.

</details>

<details>
<summary>3. Is unknown unicast flooding equivalent to broadcasting? Explain.</summary>

**Original response:** No, I see the difference in intent. Unicast is a “Dude, weeeere aaare youuu!?” and a broadcast is a “Hey Everyone, check this out!” Search vs. notification.

**Reference clarification:** The destination MAC remains the original unicast address, not the broadcast address. The intent analogy is a memory aid, not a protocol definition.

</details>

<details>
<summary>4. Why does MAC address learning improve network efficiency?</summary>

**Original response:** Combined with Address Resolution Protocol, it reduces unnecessary communication overhead.

**Reference clarification:** Learning enables selective forwarding of known unicast frames instead of unnecessary flooding.

</details>

<details>
<summary>5. What is the fundamental difference between an ARP cache and a switch's MAC address table?</summary>

**Original response (learning reflection):** I learned troubleshooting is the cheese and the cleverly deceptive “fundiff” was in their function. Resolving vs. learning.

**Reference clarification:** ARP resolves IPv4 to MAC; the switch learns MAC to port.

</details>

<details>
<summary>6. Why might multiple MAC addresses be associated with a single switch port?</summary>

**Original response:** The case of daisy chaining switches. Instead of a reachability door, we have a reachability hallway to another distribution wing.

</details>

<details>
<summary>7. How does MAC address learning help a switch adapt when a device changes its physical connection?</summary>

**Original response:** The FDB updates the device's MAC association from the old port to the new one.

</details>
