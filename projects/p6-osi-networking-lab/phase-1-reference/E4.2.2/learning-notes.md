# E4.2.2 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses and feedback are preserved; they are not an independently verified answer key.

## Source notes

E4.2.2 — Decapsulation & Intermediate Handoffs

Receiving information doesn't automatically mean accepting it.

A layer may validate incoming information before allowing it to progress.

Layer		Example validation
=======================================================
Data Link	Ethernet frame integrity using FCS
Network		IP header validity
Transport	Checksum and, for TCP, sequence information
Application	Message format and business rules

<details>
<summary>1. Why doesn&#x27;t the receiving application need to remove the Ethernet header itself?</summary>

--&gt; Because &quot;Decapsulation is the counterpart to encapsulation&quot; and therefore progressive.  Like a (dis)assembly line.

</details>

<details>
<summary>2. Why does a router replace the incoming Ethernet packaging rather than simply forwarding it unchanged?</summary>

--&gt; No, because &quot;Not every device performs complete decapsulation&quot; It &quot;Removes incoming Layer 2 encapsulation, examines the IP packet, and creates new Layer 2 encapsulation for the outgoing link.&quot;

&lt;-- The incoming Ethernet addressing has served its purpose. The router creates new Layer 2 packaging appropriate for the next local delivery.

&lt;-- equivalent to slapping that new routing sticker on top of the old one usually catty Wompus😂 but clear enough to the delivery guy to scan. 

</details>

<details>
<summary>3. Does a conventional switch need to decapsulate a frame all the way to Layer 3 to perform ordinary forwarding?</summary>

--&gt; &quot;Examines Ethernet frame information to determine the outgoing port.&quot; it only grabs what it needs I suspect

</details>

<details>
<summary>4. Why should the IP destination address generally remain unchanged while the destination MAC address changes across routed links?</summary>

--&gt; Because final destination doesnt change, next intermediate node address has to change along the route.

--&gt;&quot;The IP source and destination addresses generally remain unchanged during ordinary routing, although certain IP header fields are updated&quot;

</details>

<details>
<summary>5. Using OSI Moving, Inc., distinguish decapsulation at an intermediate distribution center from decapsulation at the final customer&#x27;s residence.</summary>

--&gt; final: providing a useable thing, intermediate: puely routing towards final.

</details>

<details>
<summary>6. If an Ethernet frame fails its integrity check, should successful delivery to the application be assumed? Explain.</summary>

--&gt; No because --&gt; &quot; SOP123: Each layer has its own responsibilities for detecting and responding to problems&quot;.  The response might be something other than &quot;forward&quot;.

--&gt; also at the next layer, &quot;Receiving information doesn&#x27;t automatically mean accepting it.&quot; SOP123 at play in each layer.

&lt;-- Flag, Log, Recover - Not every layer performs all three, but detecting and responding to failures is a recurring engineering responsibility.

</details>

<details>
<summary>7. How does validation during decapsulation relate to the structured File I/O exercise E3.21.2?</summary>

--&gt; &quot;detecting and responding to problems&quot; + &quot; before commiting to subsequent ops&quot;

</details>

