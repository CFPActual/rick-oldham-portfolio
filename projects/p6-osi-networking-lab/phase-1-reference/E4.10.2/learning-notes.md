# E4.10.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserved with minor formatting edits. Subsequent clarifications appear separately.

<details>
<summary>1. What information does an IPv4 socket address structure contain?</summary>

→ commonly sockaddr_in → Address family, IP address and Port Number

</details>

<details>
<summary>2. What distinguishes binding to 127.0.0.1 from binding to 0.0.0.0?</summary>

→ 127.0.0.1 --local machine comms only vs  0.0.0.0 -- accept traffic addressed to any local IPv4 interface (Binding to 0.0.0.0 allows a server to receive through multiple local IPv4 addresses. Illustrative addresses only.)

</details>

<details>
<summary>3. Why are host-to-network byte-order conversions necessary?</summary>

→ Because socket addressing "requires" certain numerical fields to be represented in network byte order (big-endian)

</details>

<details>
<summary>4. What happens to the calling thread during a blocking receive operation when no data is available?</summary>

→ It must wait.

</details>

<details>
<summary>5. What advantage does non-blocking communication provide, and what additional responsibility does it introduce?</summary>

→ A non-blocking socket operation does not wait for unavailable data or readiness.
→ some of the other context in this section points to a need to monitor
→ like the tiny led on some of my network equipment? monitoring for readiness (red/green) and traffic (flickering/solid)

</details>

<details>
<summary>6. Why might an engineer establish a timeout for a communication operation?</summary>

→ To cap wait time.

</details>

<details>
<summary>7. If a TCP send() operation accepts only 60 of the intended 100 bytes, what responsibility remains with the sending application?</summary>

→ "The application must track how much information has been transferred and handle the remainder appropriately"

</details>

## Consolidated understanding & clarifications

#5:  Your LED analogy captures the monitoring principle. However, socket readiness concerns whether a software communication operation can proceed, rather than physical link status or traffic activity.


Engineering rule: Never confuse successful execution of a socket operation with successful completion of the entire communication objective.

Big Endian (networking) Most significant byte first, little endian is the opposite.
