# E4.6.2 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses retained with labeled editorial clarifications.


## Assignment

<details>
<summary>1. Why might an organization use VLANs instead of purchasing a separate physical switch for every department?</summary>

--> Because if the switch has the capacity/capability, that "signal" follows my cable TV anaolgy --> Same signal to two televisions (rather than pay for an additional cable box) vs channels 1- 5 to txv 1 and channels 6 - 10 to tv 2 (still saving $$ in this case).

</details>

<details>
<summary>2. What is the fundamental difference between a VLAN and a subnet?</summary>

--> "Subnetting establishes addressing boundaries. VLANs establish Layer 2 communication boundaries."  ⬅️ big blue arrow! In the world of cable TV --> partitioning the single signal vs partitioning the channel selection.

</details>

<details>
<summary>3. Will an ARP broadcast originating in VLAN 10 ordinarily reach VLAN 20? Why?</summary>

--> No because  if we are going to split the channels, each virtual network is beholden to the same rules as a single "logical ?" network.  They are virtually isolated

</details>

<details>
<summary>4. What distinguishes an access port from a trunk port?</summary>

--> single VLAN connection for devices vs single corridor supporting multiple VLAN connections.

</details>

<details>
<summary>5. Why is VLAN identification information useful on a trunk?</summary>

--> the tag supports VLAN routing. It supports maintain the separation.

**Editorial clarification:** The tag identifies VLAN membership for Layer 2 forwarding; it does not itself perform routing.

</details>

<details>
<summary>6. Can two devices connected to the same physical Layer 2 switch require a router to communicate? Explain.</summary>

--> Yes, if the devices belong to different VLANs and the switch lacks Layer 3 routing capability. The network config and equipment informs the requirement.

</details>

<details>
<summary>7. Using OSI Moving, Inc., explain how VLANs improve operational efficiency.</summary>

--> I suspect by splitting throughput/operational load. Like having 2 CB channels vs 1. or 4 subnets instead of 1 big yard.

**Editorial clarification:** Segmentation reduces irrelevant traffic and improves manageability; it does not add physical bandwidth.

</details>

### E4.6 — CU: VLANs & Logical Segmentation

VLAN (Virtual Local Area Network) applies the same organizational principle as subnetting, but at a different layer.

- L2 VLANs: Partition switched infrastructure into separate broadcast domains.
- L3 subnetting: Partition IP address space into smaller networks.
- Typically, each VLAN is assigned its own IP subnet.

**Same partitioning principle, different machinery.**

Coax analogy: A conventional splitter duplicates signals, whereas VLANs logically separate traffic into independent channels over shared physical infrastructure.

Each VLAN follows conventional L2 switching, MAC learning, and broadcast rules within its own boundaries.

**Ports and tagging:**
- Access port: Serves a single VLAN.
- Trunk port: Carries multiple VLANs over one physical link.
- VLAN tag: Additional frame header information identifying VLAN membership.

OSI Moving, Inc.: A trunk is the connecting hallway between distribution centers. Tags identify which operational wing each delivery belongs to.

**Communication requirements:**
- Within a VLAN: L2 MAC-based switching.
- Between VLANs: L3 IP-based routing.
- Inter-VLAN routing requires a suitably configured router or L3-capable switch.

Physical proximity does not guarantee logical connectivity.

**Network configuration determines whether routing is required; equipment capabilities determine how routing is accomplished.**

Lab equipment:
- TL-SG108E: L2 smart switch.
- ER605: L3 router.

**Trunk carries; router routes.**

**Primary benefit — controlled segmentation:**
- Manageability through logical grouping (e.g., departments).
- Broadcast containment and potential throughput efficiency.
- Security through isolation and controlled inter-VLAN access.
- Fault containment, but not necessarily hardware redundancy.

VLANs improve utilization of existing infrastructure; they do not create additional physical bandwidth.

**Mental anchor:** Military communications channels reduce irrelevant chatter. VLANs apply a similar organizational principle to network traffic.

Engineering rule: Physical connectivity and logical membership are separate concerns.