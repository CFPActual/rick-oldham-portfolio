# E4.1.2 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses preserve the learning process. Editorial clarifications are separate.

## Saved learning context

```text
E4.1.2 — Network Architecture: Devices, Endpoints & Responsibilities

Not every device participating in communication needs to process all seven layers for forwarded traffic.

Device		Primary forwarding responsibility
======================================================================
Repeater	Layer 1 — Regenerate signals
Switch		Layer 2 — Forward frames
Router		Layer 3 — Forward packets between networks
Endpoint	Produce or consume application information using the stack

Three levels of identification
Different layers need different identifiers because they solve different delivery problems.

Identifier		Layer	Identifies
============================================================================
MAC address		  2		Local-link interface  // MAC == Media Access Control — Where the next local handoff occurs.
IP address		  3		Logical network interface — Where the shipment is ultimately headed.
Port number		  4		Transport communication endpoint — Which receiving department should handle the delivery.

End-to-end: Communication between the originating and destination endpoints.

Hop-by-hop: Forwarding through successive devices along the delivery path.

The intermediate devices generally don't need to understand the application payload to forward it.
OSI Moving, Inc. doesn't need to unpack your furniture at every transportation checkpoint.

Engineering rule: Each intermediary processes the information necessary to perform its forwarding responsibility.
```

## Assignment

Consider a message traveling from your Alienware laptop to a remote computer through a switch and router.

<details>
<summary>1. Why doesn&#x27;t a switch need to process the application information to perform its primary responsibility?</summary>

```text
--> Not every device participating in communication needs to process all seven layers for forwarded traffic. modularity in the network architecture.  1 device, 1 responsibility
--> The intermediate devices generally don't need to understand the application payload to forward it.
```

</details>

<details>
<summary>2. Why does a router need more network-layer information than a conventional Layer 2 switch?</summary>

```text
--> A switch is intra, a router is inter right.  It has the added responsibility of communicating with another network.
```

</details>

<details>
<summary>3. Can two applications on the same destination computer communicate using the same IP address? What distinguishes their transport endpoints?</summary>

```text
--> IP address — Where the shipment is ultimately headed. Two houses with the same address?  Only the first one found may be services and it may not be the right one.
--> The unique address is what distiguishes multiple endpoints.
<-- Missing the role of port numbers.
<--
```

</details>

<details>
<summary>4. Why might both MAC and IP addresses be necessary rather than using just one addressing system?</summary>

```text
--> MAC likely identifies the actual house and IP identifies it's location.  One addressing system isnt enough to "address" high volume I think.  Like DOB / SSN, two data points for identity verification purposes
<-- IP gets us across networks. MAC gets us across the local link.
Endpoint A → Switch → Router → Switch → Endpoint B
- Endpoint: Either end of the communication.
- End-to-end: The complete communication relationship between those endpoints.
- Local link: An individual portion of that journey.
MAC handles "informs" intra-territory delivery. IP supports inter-territory routing. 🧀
A consumer goods shipment is a tangible example of hop-by-hop delivery.
- IP address: Your home's delivery address.
- MAC address: The specific recipient of the current transportation leg.
- Router: The distribution center that determines the next leg.
- Routing: Selecting the path toward the ultimate destination.
```

</details>

<details>
<summary>5. Explain the difference between end-to-end and hop-by-hop delivery using OSI Moving, Inc.</summary>

```text
--> I believe end to end describes coarsely, what to entities are communicating. (2 cell phone users) I see hops are support/facilitating/enabling essesntially end point comm suport, like a cellular tower.
```

</details>

<details>
<summary>6. If a switch successfully forwards a frame, does that guarantee successful delivery to the destination application? Explain.</summary>

```text
--> I think not only the delivery to its counter part.  The destination layer 3 is responsible for "sending it up/down".
```

</details>

## Editorial clarifications

- Multiple applications can share one IP address; transport ports help distinguish their endpoints.
- IP supports delivery across networks; MAC supports delivery across the local link.
- A successfully forwarded frame does not guarantee delivery to the destination application.
