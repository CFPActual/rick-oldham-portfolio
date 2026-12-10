# E4.7.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.7.2A

Original responses preserved with minor typo cleanup and noninstructional remarks omitted.

<details>
<summary>1. What problem does DHCP solve, and what information does it provide besides an IP address?</summary>

→ manually configure <-- Yuk Bro!  Yuk.
→ DHCP automatically provides network configuration to devices, eliminating the need to manually configure every participating interface.

</details>

<details>
<summary>2. Explain the four stages of DORA and why initial discovery normally requires broadcasting.</summary>

D — Discover - By broadcast: Any DHCP servers available? I'm new here bro and don't know your server address.

O — Offer - Here's an available config.

R — Request - Can I have it?

A — Acknowledge - Sheeerrrr.

</details>

<details>
<summary>3. Why might DHCP assign addresses using leases rather than permanently allocating every address?</summary>

→ Dynamic implies not static. Leasing puts the Dynamic in DHCP

</details>

<details>
<summary>4. What distinguishes a manually configured static IP address from a DHCP reservation?</summary>

→ Nothing other than the assignment mechanism.

</details>

<details>
<summary>5. If BZ790 has an active Ethernet link but unexpectedly receives a 169.254.x.x address, what might that suggest?</summary>

→A DHCP or connectivity problem.

</details>

<details>
<summary>6. How can a centralized DHCP server support clients located in different VLANs despite broadcast containment?</summary>

→ Using a DHCP relay

</details>

## Consolidated understanding & follow-up clarifications

#3 — Note-hoarding expansion: Leasing allows unused addresses to be reclaimed and reassigned, improving address pool utilization.

IP address, Subnet mask, Default gateway, DNS server, and Lease duration


Engineering rule: Physical connectivity establishes the pathway; network configuration enables participation.

**Final editorial clarification:** A DHCP reservation is still supplied by DHCP, usually with an administrator-defined mapping to a client identifier; a manually configured static address does not depend on receiving a DHCP lease. Avoid conflicting assignments.
