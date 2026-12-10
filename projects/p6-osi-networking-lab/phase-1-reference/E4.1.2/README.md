# E4.1.2 — Network Architecture: Devices, Endpoints & Responsibilities

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand the relationship between communicating endpoints, intermediary network devices, and their respective roles within the stack.

## Block A — Endpoints vs. intermediaries

Not every device participating in communication needs to process all seven layers for forwarded traffic.

![Endpoint and intermediary forwarding layers](forwarding-path.svg)

Simplified illustration of the layers involved in forwarding traffic. Device management functions may operate at higher layers.

| Device | Primary forwarding responsibility |
|---|---|
| Repeater | Layer 1 — Regenerate signals |
| Switch | Layer 2 — Forward frames |
| Router | Layer 3 — Forward packets between networks |
| Endpoint | Produce or consume application information using the stack |

The lab switch and router provide tangible examples of these distinctions.

## Block B — Three levels of identification

Different layers need different identifiers because they solve different delivery problems.

| Identifier | Layer | Identifies |
|---|---|---|
| MAC address | 2 | Local-link interface — next local handoff |
| IP address | 3 | Logical network interface — where the shipment is headed |
| Port number | 4 | Transport communication endpoint — receiving department |

The actual mechanics will be investigated in later exercises.

## Block C — End-to-end vs. hop-by-hop

**End-to-end:** Communication between originating and destination endpoints.

**Hop-by-hop:** Forwarding through successive devices along the delivery path.

Intermediate devices generally do not need to understand the application payload to forward it. OSI Moving, Inc. doesn't need to unpack your furniture at every transportation checkpoint.

## Assignment — Conceptual exercise
Consider a message traveling from the Alienware laptop to a remote computer through a switch and router. See the six questions and saved responses in the learning notes.

**Engineering rule:** Each intermediary processes the information necessary to perform its forwarding responsibility.

[Learning notes & Q&A](learning-notes.md)
