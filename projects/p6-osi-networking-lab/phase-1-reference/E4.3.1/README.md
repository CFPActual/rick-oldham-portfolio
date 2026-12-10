# E4.3.1 — Physical Layer: Signals, Media & Connectivity

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how digital information is physically transmitted between network devices and what determines the capabilities and limitations of that transmission.

## Block A — Bits and signals
Layer 1 transmits bits through a physical medium.

| Medium | Signal |
|---|---|
| Copper Ethernet cable | Electrical |
| Fiber-optic cable | Optical |
| Wi-Fi | Electromagnetic radio waves |

The physical layer converts digital information into suitable signals and recovers digital information from received signals.

**OSI Moving, Inc.:** The tractor and roadway provide the physical means of moving the shipment. Neither needs to understand the shipping labels.

## Block B — Physical components
| Component | Role |
|---|---|
| Transmission medium (Cat6) | Physical pathway for electrical signals |
| NIC — Network Interface Card | Connects a device to the network; typically implements L1 and L2 functionality |
| PHY — Physical Layer Transceiver | Handles physical signaling and signal reception |

![Component illustrations](components.svg)

PCs, switches, routers and the STM32 board contain Ethernet physical-layer hardware.

## Block C — Transmission characteristics
| Term | Meaning |
|---|---|
| Bandwidth | Available data-carrying capacity |
| Throughput | Actual achieved data transfer rate |
| Latency | Time required for information to travel |
| Duplex | Supported directions of simultaneous communication |
| Noise | Unwanted signal interference |
| Attenuation | Reduction in signal strength |

**OSI Moving, Inc.:** Bandwidth is roadway carrying capacity; throughput is goods transported per unit time; latency is journey time; noise is interference disrupting transportation; attenuation is weakening of the signal over distance.

![Simplex, half-duplex and full-duplex](duplex.svg)

Modern switched Ethernet normally operates in full-duplex mode.

## Block D — Physical connectivity
An established physical link does not guarantee successful communication at higher layers. An Ethernet link indicator may be illuminated while IP configuration is incorrect, a transport connection cannot be established, or the receiving application is unavailable.

**Layer 1 success does not guarantee stack-wide success.**

## Assignment — E4.3.1A
Seven questions and original responses are in the learning notes.

**Engineering rule:** Verify physical connectivity, but never confuse connectivity with successful communication.

[Learning notes & Q&A](learning-notes.md)
