# E4.5.1 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses retained with labeled editorial clarifications. Household-specific details and unrelated conversational remarks omitted.

## Assignment — E4.5.1A

<details>
<summary>1. Why does Layer 3 need logical addressing when Layer 2 already provides MAC addressing?</summary>

--> The MAC address is for local navigation, the logical address (final destination) is still required to be in every "breadcrumb". inside outside, narrow scope, broad scope.

**Editorial clarification:** IP identifies logical endpoints; MAC addresses support local next-hop delivery. NAT can change IP addresses in transit.

</details>

<details>
<summary>2. How many bits and octets constitute an IPv4 address?</summary>

--> 32 bits / 4 octets

</details>

<details>
<summary>3. What is the difference between the network portion and the host portion of an IP address?</summary>

-->  network portion identifies the network (area), the  host portion identifies the interface of a particular (point) within that network.

</details>

<details>
<summary>4. What does the /24 signify in 192.168.1.25/24?</summary>

--> prefix length of the network portion of an IPv4 address - the number of leading bits that identify a that network. the delivery territory of that network
--> seems like a boundary indicator to me, or a delivery range of some sort.

</details>

<details>
<summary>5. Why must a transmitting device determine whether its destination is local or remote?</summary>

--> Because that effects routing.  Local will use ARP remote will use a specific gateway or the default if it exists.
<-- ARP: Both local and remote delivery can require ARP. The difference is whose MAC address you're resolving: the destination interface or the next-hop gateway.

</details>

<details>
<summary>6. What purpose does a default gateway serve?</summary>

--> In a home network it serves as the single point of entry and exit.  I learned that it can also be useful in a multigateway environment when no particulat gateway is specified.

</details>

<details>
<summary>7. Why might private IP addresses be useful?</summary>

--> Private addresses are not ordinarily routed across the public Internet so -->  extra-network anonimity.
<-- Private IP addresses primarily allow independent networks to reuse the same address ranges without requiring globally unique public addresses for every device.

</details>

<details>
<summary>8. Using OSI Moving, Inc., develop an analogy for loopback communication.</summary>

--> OSI Moving has done so much business that they bought a new building, and now they will move themselves.  I hope they give themselves good ratings.
--> Loopback: Your self-moving analogy works. For an even tighter correspondence, imagine OSI Moving relocating furniture within its own building without sending a truck outside.
Loopback communication never needs to traverse the physical network.

</details>
