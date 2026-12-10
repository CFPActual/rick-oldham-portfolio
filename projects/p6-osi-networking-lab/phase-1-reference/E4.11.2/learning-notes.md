# E4.11.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Source clarifications are labeled separately.

<details>
<summary>1. Does a successful send() establish that the receiving application has processed the information?</summary>

- No, A successful send() does not establish that the receiving application has consumed the data. It indicates how many bytes the operation accepted.
- Submission is not confirmation of delivery.

</details>

<details>
<summary>2. Why must an application track the number of bytes accepted by send()?</summary>

- To know the byte offset for any remander if it exists and in doing so prevent unnecesssarily resending previously accepted bytes.

</details>

<details>
<summary>3. What distinguishes fixed-length, delimiter-based, and length-prefixed message framing?</summary>

- fixed-length(call it standard constant length of 5 bytes) vs delimiter-based(charachter based - call it a sentinel character) vs length-prefixed(call it predefined nonconstant length of ?? bytes) . the distinguishing factor is the where the scissors are applied.

</details>

<details>
<summary>4. Why might a receiving application need to accumulate bytes across multiple recv() operations?</summary>

- To accumulate bytes until the "complete" application message is reconstructed.

</details>

<details>
<summary>5. What do positive, zero, and error return values from a TCP recv() indicate?</summary>

- positive - Number of bytes received - I got something, and here's how many bytes.
- zero - Peer has orderly closed its sending direction - all is well
- error return - Operation encountered an error condition - actual fail

</details>

<details>
<summary>6. What fundamentally distinguishes shutdown() from closesocket(), and what does a half-close accomplish?</summary>

- shutdown does not release the socket, closesocket does
- Input open, output closed

</details>

<details>
<summary>7. Why might application-level confirmation be necessary despite TCP&#x27;s built-in acknowledgments?</summary>

- the application "requires" level confirmation (beyond) the norm. <--- additional confirmation beyond the norm means application specific confirmation.

</details>

## Source clarifications

- #5: Zero indicates orderly closure, but doesn't necessarily mean the application received everything it expected. Also, an error return can indicate WSAEWOULDBLOCK, rather than an actual communication failure.
- #6: Input open, output closed — correct example of a half-close.
- #7: TCP acknowledges receipt of bytes. Application-level confirmation establishes whether those bytes were successfully interpreted, validated or processed.

**Editorial clarification (Q3):** The length prefix explicitly specifies the amount of message data that follows.
