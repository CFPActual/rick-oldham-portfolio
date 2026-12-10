# E4.12.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. Does successful execution of sendto() guarantee reception at the destination?</summary>

- No, it indicates that the sending operation accepted the datagram (the mail box says "burp, yum"), not that the destination received it (the recipient says "")

</details>

<details>
<summary>2. Why can&#x27;t a second UDP receive operation retrieve the remainder of a truncated datagram?</summary>

- we are NOT accumulating here, the capacity is either available (or it isnt) --> the application must provide sufficient receive-buffer capacity

**Editorial clarification:** In Winsock, an oversized UDP datagram yields `WSAEMSGSIZE`; the excess is discarded.

</details>

<details>
<summary>3. What distinguishes a zero return value from TCP recv() versus UDP recvfrom()?</summary>

- The "interpretation" of the zero return --> (oh we need to shut it down nicely vs Hey, it's an empty datagram)

**Editorial clarification:** TCP zero indicates orderly closure of the peer’s sending direction, not a requirement to close both directions immediately.

</details>

<details>
<summary>4. How could application-defined sequence identifiers improve UDP communication accountability?</summary>

- By picking up protocol slack.  --> Accountability can be designed into the application when the transport protocol does not provide it.
- sequence identifiers help detect missing, duplicate, or out-of-order datagrams.

</details>

<details>
<summary>5. Why might detecting a missing sensor measurement not justify requesting retransmission?</summary>

- In a realtime system timing is the priority over completeness

</details>

<details>
<summary>6. Why is application-level validation necessary even when UDP preserves message boundaries?</summary>

- UDP is not responsible for message validation, that is the receiving application's responsibility.

</details>

**Engineering rule:** UDP delegates reliability decisions to the application; implement only the mechanisms required by the communication objective.

**Final editorial clarification:** Timeliness can take priority over completeness in periodic real-time telemetry, but some real-time systems require both. Select recovery behavior according to the actual deadlines and loss tolerance.
