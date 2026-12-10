# E4.8.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.8.1A

Original responses preserved with minor typo cleanup and personal/noninstructional asides omitted. Source follow-up clarifications are separate.

<details>
<summary>1. What functionality does Layer 4 provide beyond Layer 3?</summary>

→ "The Service" layer provides communication between applications through transport endpoints.  Don't throw away it or sausage pizza.

</details>

<details>
<summary>2. Why are port numbers necessary when devices already have IP addresses?</summary>

→ To distinguish conversations sharing a device's IP address. Did you know that PAT (Port Address Translation) allows multiple private endpoints to share a public IP while maintaining distinct conversations?  I learned that yesterday or maybe in the wee hours of today. PAT allows multiple private endpoints to share a public IP while maintaining distinct conversations.

</details>

<details>
<summary>3. What distinguishes multiplexing from demultiplexing?</summary>

→ Multiplexing supports outbound traffic	Combining traffic from multiple communication endpoints for transmission.  Many-to-One 
→ Demultiplexing	supports inbound traffic	Distributing incoming traffic to the appropriate communication endpoints. One-to-Many

</details>

<details>
<summary>4. What five fields constitute the 5-tuple, and why is conversation identification useful?</summary>

→  Source IPv4 address, source port number, destination IPv4 address, destination port number, and the L4 protocol.
→ conversation identification supports the distribution of incoming traffic, "...even when communicating with the same remote server and service port."

</details>

<details>
<summary>5. What fundamentally distinguishes the delivery guarantees of TCP from those of UDP?</summary>

→ TCP - "Reliable, ordered byte stream" == transmission integrity, UDP -  "No built in delivery guarantees"

</details>

## Consolidated understanding & follow-up clarifications

- #4: The 5-tuple applies to both IPv4 and IPv6.
- #5: TCP provides transmission reliability and ordering, but does not guarantee application-level data validity. Remember E3.21.2 — integrity vs. validity.
