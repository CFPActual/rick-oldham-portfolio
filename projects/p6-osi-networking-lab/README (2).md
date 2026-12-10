# OSI & Networking Lab

## Overview

A practical exploration of the Open Systems Interconnection (OSI) model, TCP/IP networking, socket programming, and embedded network communication.

This repository documents the progression from foundational networking concepts through practical software and hardware integration. It also provides opportunities to reinforce previously studied C++ fundamentals through applied networking exercises.

**C++ is now the engineering tool rather than the primary subject.**

---

## OSI — Open Systems Interconnection Model

### The Seven-Layer Stack

| Layer | Name | Primary Responsibility |
|---|---|---|
| 7 | Application | Network services for applications |
| 6 | Presentation | Data representation, encoding, encryption |
| 5 | Session | Establishing and managing communication sessions |
| 4 | Transport | End-to-end delivery, TCP/UDP, ports |
| 3 | Network | Logical addressing, IP, routing |
| 2 | Data Link | Local delivery, frames, MAC addresses |
| 1 | Physical | Transmission of bits through physical media |

## Layer Particulars

### 7 — Application

- Provides network services to software.
- Examples: HTTP, DNS, FTP, SMTP, DHCP.

### 6 — Presentation

- Ensures data can be interpreted by the receiving system.
- Data encoding, serialization, encryption, and compression.

### 5 — Session

- Establishes, maintains, and terminates communication sessions.
- Manages communication between participating applications.

### 4 — Transport

- Process-to-process communication.
- TCP: Connection-oriented, reliable, ordered delivery.
- UDP: Connectionless, no built-in delivery or ordering guarantees.
- Port numbers identify communication endpoints.
- Data units: TCP segments / UDP datagrams.

### 3 — Network

- Logical addressing and routing between networks.
- IP addresses, subnets, routing, ICMP.
- Associated device: Router.
- Data unit: Packet.

### 2 — Data Link

- Communication across a local network link.
- MAC addresses, Ethernet, Wi-Fi, frame-level error detection.
- Associated device: Switch.
- Data unit: Frame.

### 1 — Physical

- Actual transmission of bits.
- Electrical signals, optical signals, radio waves.
- Associated hardware: Cables, transceivers, repeaters.
- Data unit: Bits.

---

## Data Flow

```
SENDER                   RECEIVER

Application  (7)         Application  (7)
     ↓                        ↑
Presentation (6)         Presentation (6)
     ↓                        ↑
Session      (5)         Session      (5)
     ↓                        ↑
Transport    (4)         Transport    (4)
     ↓                        ↑
Network      (3)         Network      (3)
     ↓                        ↑
Data Link    (2)         Data Link    (2)
     ↓                        ↑
Physical     (1) ──────► Physical     (1)
```

**Encapsulation:** Adding protocol-specific information as data travels down the stack.

**Decapsulation:** Removing and interpreting that information as data travels up the stack.

```
Data → Segment/Datagram → Packet → Frame → Bits
```

## OSI vs. TCP/IP

| OSI Model | TCP/IP Model |
|---|---|
| 7 — Application | Application |
| 6 — Presentation | Application |
| 5 — Session | Application |
| 4 — Transport | Transport |
| 3 — Network | Internet |
| 2 — Data Link | Network Access |
| 1 — Physical | Network Access |

OSI is a conceptual reference model. TCP/IP is the practical protocol architecture used by modern networks. Real-world protocols do not always map perfectly to individual OSI layers.

## Memory Aids

**Top down (7 → 1):**

All People Seem To Need Data Processing.

**Bottom up (1 → 7):**

Please Do Not Throw Sausage Pizza Away.

---

## Conceptual Learning Aids

### OSI Moving, Inc.

A unified moving company analogy for understanding OSI and TCP/IP, grounded in firsthand experience with military household goods transportation.

- [Read the analogy](OSI_Moving_Inc.md)
- [Printable reference (PDF)](OSI_Moving_Inc.pdf)

---

### Phase I — Networking Reference

- [Conceptual lesson library](phase-1-reference/README.md)

---

## Training Objectives

- Seven-layer architecture and responsibilities
- Encapsulation and decapsulation
- TCP/IP architecture
- IP addressing and subnetting
- MAC, ARP, DNS, DHCP, and routing
- TCP vs. UDP
- Ports, handshakes, and reliability
- C++ socket programming
- TCP and UDP client/server communication
- Network error handling and troubleshooting
- Practical integration of previously learned C++ concepts

[Networking Curriculum — Rev. 2 (PDF)](revised_curriculum.pdf)

A three-phase training roadmap progressing from conceptual foundations to software implementation and hardware integration.

---

## Laboratory Hardware

The planned laboratory is an isolated networking environment supporting PC-to-PC and PC-to-embedded communication.

| Equipment | Intended Role |
|---|---|
| Two Windows PCs | Software development and network endpoints |
| TP-Link TL-SG108E | Ethernet switching, VLANs, and port mirroring |
| TP-Link ER605 | IP routing, subnetting, and DHCP |
| STM32 NUCLEO-H723ZG | Embedded Ethernet communication |
| X-NUCLEO-IKS01A2 | Sensor integration |
| X-NUCLEO-IKS01A3 | Sensor integration |
| X-NUCLEO-IKS02A1 | Sensor integration |
| X-NUCLEO-BNRG2A1 | Bluetooth Low Energy experimentation |
| Cat6 Ethernet cables | Physical network connectivity |
| USB data cables | Embedded programming, debugging |

Expansion board integration is subject to hardware and software compatibility verification.

## Development Tools

- Microsoft Visual Studio
- C++
- Windows Sockets (Winsock)
- Wireshark
- STM32CubeIDE
- STM32CubeMX
- lwIP

## Training Strategy

Establish the complete stack mentally, then iterate through its layers using progressively integrated practical exercises.

The general progression is:

1. Networking fundamentals and conceptual understanding.
2. PC-to-PC network communication.
3. C++ socket programming and protocol implementation.
4. PC-to-embedded network communication.
5. Embedded sensor and network integration.

The laboratory will evolve as training progresses.

## Repository Notes

Source files intentionally preserve exploratory code, personal notes, alternative implementations, and iterative corrections to reflect the learning process.

This repository is a practical training archive rather than a production software distribution.
