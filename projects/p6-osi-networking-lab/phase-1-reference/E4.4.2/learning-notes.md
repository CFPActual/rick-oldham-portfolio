# E4.4.2 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses retained with labeled editorial clarifications. Household-specific details and unrelated conversational remarks omitted.

## Assignment — E4.4.2A

<details>
<summary>1. Why isn&#x27;t knowing the destination IP address alone sufficient to construct an ordinary Ethernet frame?</summary>

--> because destination MAC needs to accompany IP.  Final destination and interim routing is important.

</details>

<details>
<summary>2. Why is an initial ARP request normally broadcast rather than unicast?</summary>

--> Because the intent is to search the entire network to find the individual, so 100% contact required...rather than door to door.
--> Driver xyz123, where are you over CB channel 2.
--> "Broadcast: Ask everyone locally who has the requested IP address."

</details>

<details>
<summary>3. Why can the ARP reply normally be unicast?</summary>

--> Because everyone replying in broad cast mode in this context can produce unnecesary latentency, the requestor needs to identify everyone, but everyone doesnt need to know everyone else's identity.  A network wide ping with a singleton return is appropriate.  
--> "Unicast: The matching device normally replies directly to the requester."

**Editorial clarification:** Only the matching device normally replies; the requester is resolving one requested IP address, not identifying everyone.

</details>

<details>
<summary>4. What advantages does maintaining an ARP cache provide?</summary>

--> To avoid the need to "Repeatedly broadcasting the same request" and  "waste resources." --> netwide ping, and a ping history.

</details>

<details>
<summary>5. Why might an ARP cache entry eventually become inaccurate?</summary>

--> Because addressing can be dynamic.
--> Dynamic entries can expire and be refreshed when necessary.

</details>

<details>
<summary>6. If your Alienware communicates with a server across the country, whose MAC address does it need to resolve initially?</summary>

**Original response (privacy-edited):** In a mesh network, the gateway may be the first MAC to resolve, not necessarily the first physical intermediary the laptop is connected to.

</details>

<details>
<summary>7. Using OSI Moving, Inc., develop your own analogy for the ARP request, reply, and caching process.</summary>

--> ARP request -  all stations are already connected via CB so we will steal the acronym and rebrand it Companywide Broadcast. OSI Dispatch: "drivers abc, def, ghi, and xzy send me your coordinates, over" 
--> ARP reply - abc, def, ghi, and xzy all reply with coordinates
--> Caching - dispacth takes notes

--> or even more practical. OSI Dispatch: "All drivers currently located (in a particular area), check in, over"
--> Drivers reply
--> dispatch makes a list for whatever reason they a list of drivers in a particular area.

**Editorial clarification:** For a closer ARP analogy, dispatch broadcasts a request for one specific identifier; only its holder replies. Dispatch caches the mapping.

</details>
