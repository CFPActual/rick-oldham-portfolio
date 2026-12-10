# E4.7.3 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.7.3A

Original responses preserved with minor typo cleanup and noninstructional remarks omitted.

<details>
<summary>1. What problem does DNS solve, and how does its responsibility differ from ARP?</summary>

→ Naming conventions - human readability vs IPv4 requirements.
→ DNS resolves logical destination (Domain to IP), while ARP resolves the next local recipient (IP to MAC)

</details>

<details>
<summary>2. Why is a distributed DNS hierarchy preferable to one enormous centralized directory?</summary>

→ Divide and conquer — scalability through decomposition!

</details>

<details>
<summary>3. Why is DNS caching useful, and how does DNS TTL differ from IP TTL?</summary>

→ It eliminates the need to repeatedly traverse that distribution. It minimizes latency and needless squawk.
→ DNS TTL monitors DNS record lifetime and IP TTL monitors hop allowance.

</details>

<details>
<summary>4. Which DNS record types provide IPv4 and IPv6 addresses respectively?</summary>

→ Record type A for IPv4 and record type AAAA for IPv6 and I love how A is to AAAA as 32 is to 128 for "A" record.  haha!

</details>

<details>
<summary>5. If BZ790 can reach a server by IP address but cannot resolve its domain name, where would you focus your troubleshooting?</summary>

→ name resolution

</details>

## Consolidated understanding & follow-up clarifications

#1: DNS resolves names to IP addresses; ARP resolves local IPv4 addresses to MAC addresses.

#3: DNS TTL measures cache lifetime in seconds; IP TTL effectively measures remaining hops.

#5: Focus on DNS name resolution. Successful IP reachability has already narrowed your troubleshooting scope. Don't troubleshoot everything when the evidence points toward a specific subsystem.
