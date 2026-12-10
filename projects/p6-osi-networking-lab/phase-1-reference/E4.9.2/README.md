# E4.9.2 — Presentation Layer: Data Representation, Serialization & Transformation

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how communicating systems transform information into compatible representations so that transmitted data can be correctly interpreted by the receiving application.

## Block A — Data representation
Layer 6 addresses how information is represented and interpreted.

| Responsibility | Purpose |
|---|---|
| Encoding | Establish a common representation |
| Serialization | Convert structured data into a transferable representation |
| Compression | Reduce data size |
| Encryption | Protect data confidentiality |

**OSI Moving, Inc.:** Prepare the customer's goods for transportation and restore them to a usable condition upon arrival.

Successful delivery means little if the recipient cannot interpret what was delivered.

## Block B — Serialization & deserialization
Remember E3.21.2: the structured File I/O exercise already exposed us to this concept.

![RadarTarget serialization and reconstruction](serialization.svg)

Serialization and deserialization require an agreed-upon representation. Structured File I/O was essentially preparation for transmitting structured information across a network.

**RITMOAL meets RITMOAC!**

## Block C — Byte order (Endianness)
Different computer architectures may arrange the bytes of multibyte numerical values differently in memory.

Consider the 32-bit hexadecimal value `0x12345678`.

![Big-endian and little-endian byte order](byte-order.svg)

**Network byte order is big-endian.** C++ socket programming provides conversion functions for handling differences between host and network byte order. These will be exercised during E5.

## Block D — Character encoding
Communicating systems must agree on how character information is represented.

| Encoding | Purpose |
|---|---|
| ASCII | Basic character representation |
| UTF-8 | Variable-length Unicode encoding |

Remember the C++ character and ASCII exercises. Different interpretations of the same bytes can produce different results. Recognition is sufficient for now.

## Block E — Compression
Compression reduces the amount of information that must be transmitted.

- **Lossless:** Original information can be reconstructed exactly.
- **Lossy:** Some original information is sacrificed to reduce size.

Compression can reduce transmission overhead but introduces processing overhead. Another engineering tradeoff.

## Block F — Encryption
Encryption transforms readable information (**plaintext**) into a protected representation (**ciphertext**).

![Plaintext to ciphertext and back](encryption.svg)

TLS is a practical example of a protocol providing encryption, integrity protection and authentication capabilities. No cryptographic algorithm rabbit holes.

## Block G — Practical TCP/IP implementation
Presentation responsibilities are commonly implemented through application protocols, libraries and middleware within the **TCP/IP Application layer**.

Layer consolidation demands responsibility consolidation.

**Successful transmission does not guarantee successful interpretation.**

[Learning notes & Q&A](learning-notes.md)
