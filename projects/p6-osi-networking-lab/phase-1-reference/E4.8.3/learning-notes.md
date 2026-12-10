# E4.8.3 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.8.3A

Original responses preserved; source follow-up clarifications are separate.

<details>
<summary>1. What does connectionless communication mean?</summary>

→ from 4.8.1 "UDP -  "No built in delivery guarantees" no 3-way handshake, no commcheck, just transmit.

</details>

<details>
<summary>2. Why does UDP have less protocol overhead than TCP?</summary>

→ Less CI, Due to the lack of SYN, SYN-ACK, and ACK.

</details>

<details>
<summary>3. If a UDP datagram is lost, who is responsible for implementing recovery when recovery is required?</summary>

→ A higher level layer L5,L6, or L7...and the higher level protocol is either in place preemptively or the datagram remains lost.

</details>

<details>
<summary>4. How does UDP differ from TCP regarding application message boundaries?</summary>

→ "TCP provides a byte stream. UDP provides discrete datagrams."
→ for message boundaries it seems the TCP option that message integrity comes at the cost of application message reconstruction vs preserved message boundaries  without the quality guarantee.  Looks like a tradeoff to me.
→ TCP: Reliable, ordered byte stream, but the application must establish and reconstruct message boundaries.
vs
→ UDP: Preserves message boundaries, but provides no delivery or ordering guarantees.

</details>

<details>
<summary>5. Why might an engineer deliberately select UDP for real-time sensor telemetry rather than TCP?</summary>

→ in the "deterministic"/time senstive context, delays for retransmitting are not ideal. another tradeoff.

</details>

## Source follow-up clarifications

- Q2: UDP also has a smaller header: 8 bytes versus TCP's minimum 20 bytes.
- Q4: Reliability and message-boundary preservation are independent protocol design characteristics, not inherently mutually exclusive.
- Q5: UDP supports time-sensitive communication, but does not inherently guarantee deterministic delivery timing.
