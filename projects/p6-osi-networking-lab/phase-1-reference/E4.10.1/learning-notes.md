# E4.10.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserved with minor formatting edits. Subsequent clarifications appear separately.

<details>
<summary>1. What is a socket, and how does the socket API support abstraction?</summary>

→ "a software communication endpoint through which an application sends and receives data." 
→ Easy meat for the OSI anaolgy, the service has a source location and a destination location, That furniture passes through 2 doors(at least).
→ The API supports by hiding all of the enabling details.

</details>

<details>
<summary>2. What distinguishes a socket from a port number? Can one application maintain multiple sockets?</summary>

→ The socket is the transmitting or receiving "doorway", the port number is the identifier for that socket.
→ Yes, "Multiple sockets can exist within a single application, just as multiple applications can communicate through a single network interface."
→ from 4.8.1 → the 5-tuple: Source IPv4 address, destination IPv4 address, source port number, destination port number, and the L4 protocol.

</details>

<details>
<summary>3. What distinguishes SOCK_STREAM from SOCK_DGRAM?</summary>

→ The communication model: SOCK_STREAM → byte "S"tream and SOCK_DGRAM "D"atagram.

</details>

<details>
<summary>4. What does binding accomplish, and why is it particularly useful for server applications?</summary>

→ Associates a socket with a local address and port <-- the identifier has glue on the back and like a door label, it stays until removed.
→ Aquire, Configure, Use, Release
→ It's useful for server apps because they need that predictable address and "aportment" number so clients know where to go to connect.

</details>

<details>
<summary>5. Why is RAII (Resource Acquisition Is Initialization) relevant to socket management?</summary>

→ "Safe" management of socket lifetimes, particularly in the janitorial department.

</details>

<details>
<summary>6. What is Winsock, and what role will it play in our practical exercises?</summary>

→ It is a Windows (TM) programming interface for sockets and we will use it in Phase II (and beyond).

</details>

## Consolidated understanding & clarifications

At the MVP level: 
- Port: An access-point identifier.
- Socket: A software object through which communication occurs.
Multiple sockets can share the same local port while handling separate conversations.

You don't need to explore all those possibilities right now.

Port = Access-point label.
Socket = Communication mechanism


#2: A port number identifies a transport endpoint within its addressing context, but doesn't necessarily uniquely identify a socket. Multiple TCP connections can share the same local port while remaining distinguishable through their 5-tuples.

Engineering rule: A socket provides access to communication services; the selected transport protocol determines the communication capabilities.
