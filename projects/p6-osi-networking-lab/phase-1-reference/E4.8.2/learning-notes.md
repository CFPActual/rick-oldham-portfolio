# E4.8.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.8.2A

Original responses preserved with minor typo cleanup and personal/noninstructional asides omitted. Source follow-up clarifications are separate.

<details>
<summary>1. What does connection-oriented communication mean?</summary>

→ Establishing a connection up front, before the packets flinging starts.

</details>

<details>
<summary>2. What are the three stages of the TCP handshake, and what does it accomplish?</summary>

→ SYN, SYN-ACK, and ACK
→ Establishes initial sequence numbers in both directions and synchronizes connection state
→ a better analog → a single quote from the world of UFC: and big John McCarthy asks “ are you ready(curt nod number one), are you ready(curt not number two), well, let’s get it on!!

</details>

<details>
<summary>3. What purpose do sequence numbers and acknowledgment numbers serve?</summary>

→ "byte tracking" and "the next byte the receiver expects" combine to enable TCP to identify missing, duplicate and out-of-order data.
→ Accountability is a great mental anchor.

</details>

<details>
<summary>4. How does TCP recover from missing data and maintain ordered delivery?</summary>

→ using ACK-BACK and retrans as well as recovery when it can handle the problem.

</details>

<details>
<summary>5. Why does TCP need flow control?</summary>

→ The case of a sender producing data faster than the receiver can consume.

</details>

<details>
<summary>6. What is the fundamental difference between flow control and congestion control?</summary>

→ Flow controls protects the receiving endpoint from having its capacity overwhelmed.  Congestion control protects the network from network congestion.
→ flow control ==  CHP doing the I-5 zigzag -→ easily mappable to congestion control, but really we are protecting down the road throughways from being overwhelmed with too many vehicles.
→ congestion == "Boogers are like years, the more you have, the harder it is to breath"

</details>

<details>
<summary>7. What distinguishes FIN from RST?</summary>

→FIN is a natual end of transmission by the sender, RST an abort - reset or terminate

</details>

<details>
<summary>8. If a C++ application sends two messages through TCP, can the receiving application assume that two separate receive operations will reconstruct those messages correctly? Explain.</summary>

→ TCP Guarantees transmission integrity and order in the delivery, but it doesn't "preserve application message boundaries".  That is the receiving applications responsibility.

</details>

## Consolidated understanding & follow-up clarifications

Engineering rule: TCP manages reliable byte delivery; the application remains responsible for interpreting and validating those bytes.

Source follow-up clarifications:
- #4: Retransmission can be triggered by acknowledgment feedback or timeout expiration.
- #8: Message framing is a shared application responsibility. The sender establishes the boundaries through an agreed format; the receiver reconstructs them.
