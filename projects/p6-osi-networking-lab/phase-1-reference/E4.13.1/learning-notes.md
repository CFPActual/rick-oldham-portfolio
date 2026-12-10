# E4.13.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. What distinguishes packet capture, protocol dissection and analysis?</summary>

- There individual responsibilities Acquire Interpret Validate  respectively

</details>

<details>
<summary>2. How does protocol dissection expose the results of encapsulation?</summary>

- Packet inspection enabled by a protocol anaylyzer
- Dissection exposes encapsulation by separating and interpreting each layer's protocol-specific CI and payload.

</details>

<details>
<summary>3. Why might BZ790 fail to observe known unicast traffic between 51MR2 and STM32 when all three are connected to the same switch?</summary>

- Because a capture interface cannot necessarily observe every conversation occurring throughout a network.

**Editorial clarification:** Known unicast forwarding directs frames toward the intended destination port, not the monitoring port.

</details>

<details>
<summary>4. What purpose does port mirroring serve?</summary>

- It allows a suitably configured switch to send copies of selected traffic to a designated monitoring port.

</details>

<details>
<summary>5. What fundamentally distinguishes a capture filter from a display filter?</summary>

- the capture filter monitors traffic collection, the display filter monitors which captured traffic is displayed

</details>

<details>
<summary>6. Why might examining a sequence of packets be more informative than examining one packet in isolation?</summary>

- A sequence exposes trends and trends establish behavior

</details>

<details>
<summary>7. Why shouldn&#x27;t an engineer conclude that traffic was never transmitted simply because it does not appear in a capture?</summary>

- There could be other reasons besides no transmission --> encryption, analyzer deficiencies, capture location may not be where the engineer expected, 
- A capture interface cannot necessarily observe every conversation occurring throughout a network and may miss packets. 

Two conceptual taps:
- #2: Dissection exposes the individual protocol headers, trailers (when captured), and nested payloads created during encapsulation.
- #3: Known unicast forwarding directs frames toward the destination port, not BZ790's port. Remember E4.6.1 — MAC learning.

#2 — Exactly! ✅ Dissection exposes and interprets the nested protocol structures.

#3 — Exactly! ✅ Known unicast forwarding sends the frame through the intended destination port. BZ790 receives no ordinary copy because its port isn't part of that delivery path.

Engineering rule: Observe → Interpret → Verify. Conclusions must remain within the limits of the available evidence.

**Editorial clarification:** Encryption may obscure payload content without preventing capture of the packets themselves.

</details>

**Final editorial clarification:** A capture filter selects which packets are collected; a display filter selects which already captured packets are shown. Changing a display filter does not recover packets excluded by a capture filter.
