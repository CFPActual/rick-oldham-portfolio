# E4.2.1 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses and feedback are preserved; they are not an independently verified answer key.

## Source notes

E4.2.1 — Encapsulation & Protocol Data Units (PDUs)

Term	Meaning
============================================================================
Payload	Information being carried
Header	Protocol-specific coordinating information placed before the payload
Trailer	Protocol-specific information placed after the payload

The name of the packaged information changes according to its layer.
OSI layer			Common PDU name
==============================================
7 — Application		Data
6 — Presentation	Data
5 — Session			Data
4 — Transport		TCP segment / UDP datagram
3 — Network			Packet
2 — Data Link		Frame
1 — Physical		Bits

<details>
<summary>1. Why does each layer add its own coordinating information rather than requiring the application to provide everything?</summary>

--&gt; &quot;...and packages it with its own protocol-specific information&quot; encapsulation demands it I&#x27;d say.  separation of concerns again + keyword &quot;progression&quot; probably comes into play

    where each successive layer may add or take something away based on its function.  

</details>

<details>
<summary>2. What is the difference between a header and a payload?</summary>

--&gt; The payload is what is being carried, header is protocol information --&gt; likely &quot;cordinating instructions&quot; for what to do with the payload

    At OSI Moving --&gt; goods and packing or handling instructions?

</details>

<details>
<summary>3. Can something considered a header at one layer become part of the payload at another layer? Explain.</summary>

--&gt;  Yes , &quot;One layer&#x27;s complete PDU becomes the next lower layer&#x27;s payload&quot;. I assume key word &quot;complete&quot; means header and trailer.

</details>

<details>
<summary>4. Why does the Ethernet frame contain both MAC addressing information and an IP packet containing IP addressing information?</summary>

--&gt; Because final destination and interim routing must travel together. &quot;Each layer adds information relevant to its own responsibilities&quot;  Both points are part of the progression. 

</details>

<details>
<summary>5. Does encapsulation necessarily change the original application data itself?</summary>

--&gt; No, I believe it just changes how it is handled in subsequent steps. 

</details>

<details>
<summary>6. Using OSI Moving, Inc., develop your own analogy for progressive encapsulation.</summary>

--&gt; This seems like an assembly line process for packing a single household goods item(Ive seen it). One guy preps the box, One guy preps the item being packed. One guy has the protective material, one guy has the fragile label.  Each has his own responsibilities for this team effort and doesn&#x27;t care what the others do as long as they follow the packing SOP.

</details>

<details>
<summary>7. What might be a disadvantage of adding too much coordinating information relative to the amount of useful application data being transported?</summary>

--&gt; That coordinating information still has to be processed.  Too many instructions always slows the process.

&lt;-- Dont forget the hit to transportation

</details>

