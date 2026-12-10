# E4.7.1 — ICMP: Internet Control Message Protocol

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how network devices communicate diagnostic information, report delivery problems, and support connectivity troubleshooting.

## Block A — ICMP fundamentals
ICMP = Internet Control Message Protocol. ICMP is a Layer 3 support protocol used to communicate network status, diagnostic information and delivery errors. Unlike TCP and UDP, ICMP does not use transport port numbers.

| Protocol | Primary responsibility |
|---|---|
| IP | Addressing and packet delivery |
| ICMP | Network feedback and diagnostics |

**OSI Moving, Inc.:** ICMP is the transportation department's feedback channel. It reports problems encountered while moving shipments.

FLR — Flag, Log, Recover. ICMP primarily supports the reporting side of that model.

## Block B — Ping
`ping` typically uses ICMP Echo Request and Echo Reply messages to test IP-level reachability.

![ICMP echo exchange](ping.svg)

Ping provides information about IP-level reachability, RTT (Round-Trip Time: time between sending a request and receiving its reply), and unanswered requests, commonly reported as packet loss.

**Radio analogy:** Radio check. How copy? Loud and clear!

## Block C — ICMP error messages
| Message | Meaning |
|---|---|
| Destination Unreachable | Delivery cannot be completed for a reported reason |
| Time Exceeded | Packet lifetime exhausted, commonly due to TTL reaching zero |
| Echo Request | Request a reachability response |
| Echo Reply | Respond to a reachability request |

TTL from E4.6.3 returns to active duty. ICMP reports problems; it does not itself guarantee their recovery.

## Block D — Traceroute
Traceroute discovers intermediate Layer 3 hops by transmitting probes with progressively increasing TTL values. Intermediate routers can return ICMP Time Exceeded messages, revealing successive hops.

![Traceroute probes](traceroute.svg)

Windows provides this utility as `tracert`, to be exercised during Phase II.

**Ping tests reachability; traceroute helps reveal the journey.**

## Block E — Diagnostic limitations
A successful ping does not guarantee that the destination application is operational. A failed ping does not necessarily mean the destination is offline. Firewalls and network policies can block ICMP while permitting other communication.

| Observation | What it establishes |
|---|---|
| Successful ping | IP-level round-trip communication succeeded |
| Failed ping | Expected response was not received |
| Successful ping, failed application | Investigate transport and application functionality |

**Success at one layer does not guarantee stack-wide success.**


[Learning notes & Q&A](learning-notes.md)
