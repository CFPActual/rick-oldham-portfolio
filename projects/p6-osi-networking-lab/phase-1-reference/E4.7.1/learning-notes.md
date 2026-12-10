# E4.7.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.7.1A

Original responses preserved; subsequent clarifications follow.

<details>
<summary>1. What is ICMP&#x27;s primary responsibility, and how does it complement IP?</summary>

It communicates network status, diagnostic information, and delivery errors.

IP	Addressing and packet delivery + ICMP	Network feedback and diagnostics It provides the FLR capability to to L3.

</details>

<details>
<summary>2. What does a successful ping demonstrate, and what does RTT measure?</summary>

IP-level reachability! Yaaaay, demystified!  RTT (Round-Trip Time): Time between sending a request and receiving its reply.  They named it what it does.  Awwww.

</details>

<details>
<summary>3. Does ICMP repair delivery problems or report them?</summary>

It's just a messaging service. report only.

</details>

<details>
<summary>4. How does traceroute exploit TTL to discover intermediate routers?</summary>

traceroute increments against TTL's decrement of the hop count.

</details>

<details>
<summary>5. If BZ790 successfully responds to a ping from 51MR2 but a TCP application cannot communicate, what does that suggest about the troubleshooting process?</summary>

That it may be hindered by other factors: Firewalls, net policy

</details>

## Consolidated understanding & follow-up clarifications

Two tiny note-hoarding taps:
- #1: ICMP primarily supports the Flag portion of FLR, not the entire recovery process.
- #5: Investigate transport and application functionality, including port availability, firewall rules and whether the receiving application is running.



Engineering rule: Diagnostic evidence establishes what has been demonstrated, not what has merely been assumed.
