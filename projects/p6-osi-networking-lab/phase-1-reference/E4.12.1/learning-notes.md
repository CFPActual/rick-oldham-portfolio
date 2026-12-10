# E4.12.1 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. What distinguishes UDP communication establishment from TCP communication establishment?</summary>

- upfront connection establishment
- no --> listen() / accept() (for connection requests) just go already.

**Editorial clarification:** UDP does not require upfront transport connection establishment.

</details>

<details>
<summary>2. Which TCP socket operations are unnecessary in a conventional unconnected UDP server?</summary>

- no --> listen() / accept()

</details>

<details>
<summary>3. How does a UDP receiver obtain the information necessary to respond to a sender?</summary>

- breadcrumbing --> The receiver can use the sender's addressing information to direct a response.

</details>

<details>
<summary>4. Why can a single UDP server socket communicate with multiple independent senders without creating separate connected sockets?</summary>

- A UDP server does not need to create a separate connected socket for every communicating client. (unlike TCP server Architecture)
- The application can distinguish participants using their source IP addresses and port numbers. <--- breadcrumbing

</details>

<details>
<summary>5. Does calling connect() on a UDP socket introduce TCP-style reliability?</summary>

- No, this does not introduce a handshake, reliable delivery, or TCP-style connection management.

</details>

<details>
<summary>6. Why is resource cleanup still necessary despite UDP being connectionless?</summary>

- Despite being a simpler model, UDP still retains the established RMM: Acquire --> Configure --> Use --> Release.

**Editorial clarification:** Connectionless does not mean resourceless: the socket consumes operating-system resources that must be released.

</details>

**Engineering rule:** Connectionless does not mean addressless, stateless at the application level, or exempt from resource management.
