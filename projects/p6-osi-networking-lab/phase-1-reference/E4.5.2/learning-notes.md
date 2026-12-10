# E4.5.2 — Learning Notes & Q&A

[Return to lesson](README.md)

Original responses retained with labeled editorial clarifications.

### E4.5.2 — Consolidated Understanding (CU)

An IP address alone cannot establish a network boundary. A subnet mask or prefix length is also required.

**IP identifies where I'm standing; the mask determines where my yard ends and yours begins.**

The subnet mask and prefix length are interchangeable representations of the network/host boundary.

**Bidirectional conversion:**
- Mask → Prefix: Count contiguous leading 1s.
- Prefix → Mask: Generate the specified number of leading 1s and pad with trailing 0s.
- Leading 1s identify network bits; trailing 0s identify host bits.
- Valid prefix lengths: IPv4 = 0–32; IPv6 = 0–128.

`255.255.255.0` is a common subnet mask, not a universal value.

Bitwise AND preserves network bits and clears host bits.

**IP AND Mask = Network Address.**

CIDR (Classless Inter-Domain Routing) replaces rigid classful addressing with flexible, needs-based network sizing, improving address utilization and routing efficiency.

Historical classful boundaries (obsolete):
- Class A: /8
- Class B: /16
- Class C: /24

These remain valid prefix choices, not mandatory restrictions.

**Address capacity (n = host bit count):**
- IPv4 total addresses: 2ⁿ
- IPv4 usable host addresses: 2ⁿ − 2 (network and broadcast excluded).
- IPv4 exceptions: /31 point-to-point links and /32 single addresses.
- IPv6 total addresses: 2ⁿ (no broadcast; some addresses have reserved purposes).

**IP + Mask = IP + Prefix → Network boundary.**

Same information, different representation.

Subnet colocation requires matching network addresses AND prefix lengths.
Matching network addresses with different prefixes may indicate overlapping subnets, not identical subnets.


## Assignment

<details>
<summary>1. Why is an IPv4 address alone insufficient to determine its network boundary?</summary>

--> Because that IP can belong to someone else.  Is this your yard or mine dude? A fence line is a good (in this context a perfect) indicator of ownership.
--> Either a mask or a prefix length has to be paired with the IP address to determine the network boundary.

</details>

<details>
<summary>2. What do the binary 1s and 0s represent in a subnet mask?</summary>

--> leading 1's are the network portion and trailing 0's are the host portion

</details>

<details>
<summary>3. Why is bitwise AND appropriate for extracting the network address?</summary>

-->  Because it preserves the network bits while clearing host bits.

</details>

<details>
<summary>4. What happens to available host address capacity as the CIDR prefix length increases?</summary>

--> "Increasing the prefix length decreases the number of addresses within each subnet."

</details>

<details>
<summary>5. How many total and usable host addresses does a conventional /26 subnet provide?</summary>

--> (2^6) - 2 = 62 usable host addresess with network and broadcast addresses on reserve(the -2)...no -2 for IPv6 <-- extra credit bro?

**Editorial clarification:** 64 total, 62 usable.

</details>

<details>
<summary>6. Given the following addresses, determine whether they belong to the same /24 subnet. Then repeat using /25.</summary>

```text
Alienware: 192.168.1.50
			 BZ790:     192.168.1.200
--> 

/24 is a Yes
11000000.10101000.00000001.00110010
11111111.11111111.11111111.00000000
===================================
11000000.10101000.00000001.00000000  --> 192.168.1.0


11000000.10101000.00000001.11001000
11111111.11111111.11111111.00000000
===================================
11000000.10101000.00000001.00000000 --> 192.168.1.0

Seems like at a glance if the first 3 octets match and the host bits are all 0's.  Insta-match!



/25 -So with out even doing the bitwise ops, I can say No to this one, because the last octet will be different, but in the spirit of practice, i will show my work 
11000000.10101000.00000001.00110010
11111111.11111111.11111111.10000000
===================================
11000000.10101000.00000001.00000000 --> 192.168.1.0


11000000.10101000.00000001.11001000  
11111111.11111111.11111111.10000000
===================================
11000000.10101000.00000001.10000000 --> 192.168.1.128
```

**Editorial clarification:** For /24, the first three octets must match; host bits in the original IP need not be zero. The /25 result depends on the highest bit of the last octet, not simply unequal last octets.

</details>

<details>
<summary>7. Why might an organization prefer several smaller subnets over one enormous network?</summary>

--> Because that allows more logical groups: 1 giant single group vs 4 smaller (more manageble groups) --> say 4 groups to cover 4 company departments.

</details>

<details>
<summary>8. Using OSI Moving, Inc., distinguish an IP address, subnet mask, and network address.</summary>

```text
--> The OSI Moving IT guy has to setup the company network:  He starts with an "IP" address (192.168.0.0) aka "the yard" (this is the network address aka reserved IP Address #1) and a prefix that can help him determine how many useable addresses he has.  The first useable address is 192.168.0.1 and with prefix /16 he has an enormous network with up to (2^16) - 2 network address that he can partition his yard into. 
That gives him address ranging from 192.168.0.1 to 192.168.255.254 (and look at that we have identified or broadcast "IP" address aka reserved IP address #2 --> 192.168.255.255)
He finds it very neat and tidy that 192.168.(0-255).(0-255) is 256^2 addresses available, but wait subtract the 2 reserved addresses. so he has a whopping 65,534 host IP address to support OSI.  Hmmm what should he do.  He decides to create 4 subnets using so he must borrow bits from the host portion to figure it out , but how many bits to borrow.  log_base 2 of desire chunk count was what he learned to be the correct way.  In the case of 4 chunks, that's 2 bits borrowed from the host portion. --> 00, 01, 10, and 11.
or 00000000, 01000000, 10000000, and 11000000 for the 3rd octet. with a network at 192.168.0.0, that gives (accounting for reserved #1) 192.168.0.1 as the start of chunk 1, and 192.168.64.1, 192.168.128.1 and 192.168.192.1 as the starting "IP" addresses for chunks 2 to 4 respectively. for ends(E) I see the pattern --> next chunk octave 3 decimal value - 1 so
192.168.63.254 (accounting for subnet 1 broadcast), 192.168.127.254, 192.168.191.254, and 192.168.255.254 
so:
SN 1: 192.168.0.1  - 192.168.63.254  HR
SN 2: 192.168.64.1 -  192.168.127.254 MANGAGMENT
SN 3: 192.168.128.1 - 192.168.191.254 DISPATCH
Sn 4: 192.168.192.1 -  192.168.255.254 MAINTENANCE
```

**Editorial clarification:** The original /16 contains 65,534 usable host addresses, not network addresses.

</details>

CU supplement:
### E4.5.2 — CU Supplement: Subnet Construction

Subnetting partitions an existing address block into smaller networks.

**Equal-sized subnet construction:**
- Bits to borrow = log₂(desired subnet count).
- New prefix = original prefix + borrowed bits.
- Borrowed bit combinations establish individual subnet identities.
- Remaining host bits determine address capacity.
- All equal-sized subnets share the same mask.

**Example: Divide 192.168.0.0/16 into four equal subnets.**

Borrow 2 bits → /18 → 255.255.192.0.

| Borrowed bits | Network address |
|---|---|
| 00 | 192.168.0.0/18 |
| 01 | 192.168.64.0/18 |
| 10 | 192.168.128.0/18 |
| 11 | 192.168.192.0/18 |

**Boundary calculations:**
- Network address: All host bits zero.
- First usable: Network address + 1.
- Broadcast: All host bits one.
- Last usable: Broadcast − 1.

Each conventional subnet reserves its own network and broadcast addresses.

Original usable capacity: 2¹⁶ − 2 = 65,534.

Partitioned usable capacity: 4 × (2¹⁴ − 2) = 65,528.

**Mental model:**
- Address block = Original acreage.
- Subnet mask = Fence size.
- Borrowed bit combinations = Fence locations.
- Subnets = Individual yards.
- Usable host addresses = Individual lots.

Borrowed bits determine subnet identity; remaining host bits determine subnet capacity.

Two tiny note-hoarding taps
- Bits to borrow: Your logarithm rule is correct for power-of-two subnet counts. More generally, use \(\lceil\log_2(k)\rceil\), where \(k\) is the desired subnet count.
- Terminology only: 65,534 usable host addresses, not network addresses. Your subsequent explanation demonstrates that you understand the distinction.
Your CU supplement is otherwise solid. Particularly useful:

Borrowed bits determine subnet identity; remaining host bits determine subnet capacity.
