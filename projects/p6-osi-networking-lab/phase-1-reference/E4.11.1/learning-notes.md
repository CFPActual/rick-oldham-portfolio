# E4.11.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Source clarifications are labeled separately.

<details>
<summary>1. What fundamentally distinguishes the TCP client role from the server role?</summary>

- The client is requests and the server provides.

</details>

<details>
<summary>2. Why are the client and server operational sequences different during connection establishment but similar during data exchange?</summary>

- Because the server has more responsibilities before the connection is established.  It has to bind and monitor ports.
- After the connection is made, it's just a free exchange of information (the actual conversation). The setup work is done already.

</details>

<details>
<summary>3. What distinguishes bind()-S, listen()-S, connect()-C and accept()-S? Does the application manually perform the TCP handshake?</summary>

- The distinguishing factor that I see is who is responsible for what.
- No, "The operating system's TCP implementation handles the SYN → SYN-ACK → ACK exchange."
- "The application requests the connection; TCP performs the handshake."
- Server binds and listens; client requests a connection; accept() retrieves the pending connection into a separate connected socket.

</details>

<details>
<summary>4. Why does accept() provide a separate connected socket rather than repurposing the listening socket?</summary>

- "Once a TCP connection is established, both participants can send and receive data independently."
- Separarion of concerns/division of labor, that listen() socket has to be prepared/available to receive subsequent requests, not multi-tasking.
- I got all of that from a viusal inspection of diag B, then found this in section D - "Listening socket: Remains available for new connection requests."

</details>

<details>
<summary>5. What purpose does the pending connection queue serve?</summary>

- The queue holds pending connections until the server can catch up.

</details>

<details>
<summary>6. If a server finishes communicating with one client, must it also close its listening socket? Explain.</summary>

- No, Closing a connected socket does not automatically close the listening socket.

</details>

## Source clarifications

- #1: Initiator versus acceptor is the fundamental TCP distinction. Both can request and provide information after connection establishment.
- #2: The server monitors its listening socket for incoming connections, rather than directly monitoring port numbers.



Engineering rule: Connection acceptance and established communication are separate responsibilities, supported by separate socket resources.
