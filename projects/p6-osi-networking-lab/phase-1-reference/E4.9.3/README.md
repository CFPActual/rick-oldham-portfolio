# E4.9.3 — Application Layer: Network Services & Protocols

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how the Application layer exposes networking services to software, establishes application-specific communication rules, and ultimately fulfills the purpose of the entire networking stack.

## Block A — Application layer responsibilities
Layer 7 provides network services that enable applications to exchange meaningful information.

| Responsibility | Purpose |
|---|---|
| Service requests | Request specific functionality |
| Service responses | Return results or status information |
| Application protocols | Establish application-specific communication rules |
| Data validation | Verify information against application requirements |

**Important distinction:** The Application layer is not necessarily the entire application. It is the networking functionality supporting that application.

**OSI Moving, Inc.:** The customer doesn't care how the truck's transmission works. The customer wants usable furniture delivered.

## Block B — Application protocols
Several Layer 7 protocols have already been encountered:

| Protocol | Primary purpose |
|---|---|
| HTTP/HTTPS | Web communication |
| DNS | Name resolution |
| DHCP | Network configuration |
| FTP | File transfer |
| SMTP | Email transmission |
| SSH | Secure remote access |
| MQTT | Publish/subscribe messaging, commonly used in IoT |

Each protocol establishes communication rules appropriate to its particular service. Recognition is sufficient; no protocol-specific rabbit holes.

## Block C — Request and response model
Many application protocols operate using a request/response model.

![Client request and server response](request-response.svg)

Other communication models exist, including continuous streaming and publish/subscribe.

**Client and server describe communication roles, not necessarily particular types of hardware.**

## Block D — Custom application protocols
Not every network application needs to use an existing application protocol such as HTTP. During Phase II, we can establish our own communication rules between BZ790 and 51MR2.

Illustrative custom protocol:

| Message | Meaning |
|---|---|
| `GET_STATUS` | Request system status |
| `STATUS READY` | Report operational readiness |
| `GET_DATA` | Request sensor data |
| `DATA 101 250.5 1` | Return structured information |
| `ERROR INVALID_REQUEST` | Report an unsupported request |

Both participating applications must agree on the message format, meaning and expected responses.

**Our application protocol becomes the SOP governing communication between our software endpoints.**

## Block E — Application-level validation
Consider this successfully delivered message: `DATA 101 ABC 1`.

TCP may have delivered every byte reliably and in order. The receiving application must still determine whether the information satisfies its business rules.

Remember E3.21.2.

![Transport pass, presentation fail, application reject](validation.svg)

**Successful transmission does not guarantee successful interpretation or data validity.**

FLR, exception handling, structured parsing and validation are all returning to active duty.

## Block F — The complete stack
We've now conceptually traversed all seven OSI layers.

| Layer | OSI Moving, Inc. responsibility |
|---|---|
| 7 — Application | Fulfill customer requirements |
| 6 — Presentation | Make the goods usable |
| 5 — Session | Manage the engagement |
| 4 — Transport | Provide delivery services |
| 3 — Network | Determine the delivery route |
| 2 — Data Link | Organize local handoffs |
| 1 — Physical | Physically move the shipment |

Every underlying layer is a means to an end.

[Learning notes & Q&A](learning-notes.md)
