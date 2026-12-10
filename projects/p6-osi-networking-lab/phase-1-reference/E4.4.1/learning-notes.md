# E4.4.1 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses and feedback are preserved; they are not an independently verified answer key.

## Source notes

E4.4.1 — Data Link Layer: Ethernet Frames & MAC Addressing

4.4.1_data_link_layer - ethernet_frames_and_MAC_addressing

<details>
<summary>1. What functionality does Layer 2 provide that Layer 1 alone does not?</summary>

--&gt;  Local delivery and recipient mapping. so actually movement!  Layer 1 is just the transmission media.

&lt;-- Layer 1 does more than provide the medium; it performs the actual physical signaling. Layer 2 organizes and directs local frame delivery.

</details>

<details>
<summary>2. Why does an Ethernet frame need both source and destination MAC addresses?</summary>

--&gt; destination is what we&#x27;ve being talking about the entire time.  (where is the next stop).  But origin speaks to this --&quot;MAC addresses can be changed or overridden; they are not necessarily permanent&quot; I would argue an override, needs something to override.  In a situation like this --&gt; A computer with multiple Ethernet interfaces can have multiple MAC addresses. In an override situation, i can see how origin information can be useful to not changing the wrong address.  OSI version - C1 has a static address, C2 has moved, thinking in terms of encapsulation, origin is now a reference to suport rerouting.  key word &quot;breadcrumbing &quot; comes to mind.

&lt;-- The source MAC identifies who sent the frame on the local network.

&lt;-- The recipient can address a local response.

&lt;-- Switches can learn which MAC addresses are reachable through which switch ports.

</details>

<details>
<summary>3. Why might a single computer have multiple MAC addresses?</summary>

--&gt; To support multiple interfaces (one for inter, one for intra) +  hardware redundancy is nice too. 

</details>

<details>
<summary>4. What purpose does EtherType serve, and how does that relate to decapsulation?</summary>

--&gt; Identifies the protocol carried in the payload

</details>

<details>
<summary>5. Does the FCS repair corrupted information or detect corruption?</summary>

--&gt;  &quot;FCS	Frame Check Sequence — error detection&quot; --&gt; Frame Check Sequence -A 4-byte field used to &quot;detect&quot; frame corruption during transmission.

--&gt; Flag, Log, Recover - Not every layer performs all three

</details>

<details>
<summary>6. Explain unicast, multicast, and broadcast using OSI Moving, Inc.</summary>

--&gt; OSI can support Unicast and Multicast.  One moving customer (gets the locally operated box truck) done it! for a local TMO move, Several moving customers can be supported by that tractor with the extended trailor (seen it mainly for regional movements...to prevent confusion usually only one docket on the truck for a delivery) extra stuff offloaded and stored locally until it is their turn. Broadcast is more like FedEx, UPS or the mail man IMO.

Classification	Analogy

Unicast		Give instructions to one driver.

Multicast	Give the same instructions to a designated team of drivers.

Broadcast	Announce instructions over the facility&#x27;s public address system to everyone.

Unicast — One recipient.

Multicast — Selected recipients receiving the same information.

Broadcast — All recipients within the local broadcast domain.

OSI Moving, Inc.:

- Layer 1: Physically moves the shipment.

- Layer 2: Packages it and provides local delivery instructions.

- Layer 3: Determines the route toward the ultimate destination.

</details>

<details>
<summary>7. Why might excessive broadcast traffic negatively affect a local network?</summary>

--&gt;  More traffic means more stops and more opportunity for latency.

&lt;-- Excessive broadcasts consume bandwidth and processing resources, including those of devices that don&#x27;t need the information.

Engineering rule: Physical transmission moves bits; Data Link protocols organize those bits into frames (boxes) and facilitate local delivery.

</details>

