# E4.3.1 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses and feedback are preserved; they are not an independently verified answer key.

## Source notes

E4.3.1 — physical layer: signals, media & connectivity

Layer 1 is responsible for transmitting bits through a physical medium.

Medium					Signal
===================================================
Copper Ethernet cable	Electrical
Fiber-optic cable		Optical
Wi-Fi					Electromagnetic radio waves

The physical layer converts digital information into signals suitable for the transmission medium and recovers digital information from received signals.

OSI Moving, Inc.: The tractor and roadway provide the physical means of moving the shipment. Neither needs to understand the shipping labels. that's encapsulation and pretty much a given since it's an integral part of the process.  BUt this is the better OSI analog.
I would add  --> "OSI Moving, has access to planes(RF), trains(fiber) AND trucks(ethernet) to meet your transportation needs."

Engineering rule: Verify physical connectivity, but never confuse connectivity with successful communication.

<details>
<summary>1. Why doesn&#x27;t the physical layer need to understand the meaning of the application data it transmits?</summary>

--&gt; It is their to move the furniture, not sit on it.

</details>

<details>
<summary>2. Why must different transmission media use different physical signaling mechanisms?</summary>

--&gt; Because each medium has its own requirements (infrastructure) and challenges (trouble shooting steps)

</details>

<details>
<summary>3. What is the difference between bandwidth and throughput?</summary>

--&gt; available vs actual?

</details>

<details>
<summary>4. Can a high-bandwidth connection still experience high latency? Explain using OSI Moving, Inc.</summary>

--&gt; Regardless of the speed potential, happenstance and inefficiencies elseware in the process will cause delays.

&lt;-- Even without unforeseen circumstances or inefficiencies, latency exists. A ten-lane highway can accommodate enormous traffic volumes, but crossing the country still takes time.

</details>

<details>
<summary>5. What advantage does full-duplex communication provide over half-duplex?</summary>

--&gt; send and recive vs send, then recieve.  concurrency is king bro.

</details>

<details>
<summary>6. Does an illuminated Ethernet link indicator guarantee successful application-to-application communication? Explain.</summary>

--&gt; &quot;An established physical link does not guarantee successful communication at higher layers.&quot;   happenstance and inefficiencies again.  I have connectivity but the server for the target site is down.

</details>

<details>
<summary>7. How could physical signal degradation affect operations at higher layers?</summary>

--&gt; missing (dropped) or latent information in any process, data trans or otherwise can evoke the waiting game.

--&gt; Personal example: Wi-Fi performance varied with distance from the access point. [Condensed for publication.]

&lt;-- TCP may recover lost information through retransmission. UDP does not inherently provide that recovery mechanism. We&#x27;ll exercise this distinction later.

</details>

