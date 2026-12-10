# E4.7.3 — DNS: Domain Name System

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission
Understand how DNS translates human-friendly domain names into network addressing information, enabling applications to locate remote services.

## Block A — DNS fundamentals
DNS = Domain Name System. Humans prefer meaningful names. IP routing requires numerical addresses. DNS bridges that gap.

| Mechanism | Resolution |
|---|---|
| DNS | Domain name → IP address |
| ARP | Local IPv4 address → MAC address |
| Switch FDB | MAC address → Switch port |

DNS is an L7 protocol that commonly uses UDP or TCP at L4, traditionally through server port 53.

**OSI Moving, Inc.:** The customer provides a company name. Dispatch consults a directory to obtain its delivery address.

## Block B — DNS resolution process
DNS uses a distributed, hierarchical architecture rather than one enormous centralized directory.

![Simplified DNS lookup](resolution.svg)

*Simplified lookup when the recursive resolver has no suitable cached information.*

| Participant | Responsibility |
|---|---|
| Recursive resolver | Investigates on behalf of the client |
| Root server | Directs the resolver toward the appropriate TLD servers |
| TLD server | Directs it toward the domain's authoritative servers |
| Authoritative server | Provides authoritative DNS records |

TLD = Top-Level Domain, such as `.com`, `.org`, or `.gov`. The client delegates the investigation to the recursive resolver.

## Block C — DNS caching
Repeatedly traversing that hierarchy would create unnecessary traffic and latency. DNS results can therefore be cached. Each DNS record has a TTL — Time To Live — specifying how long it may ordinarily be cached.

| TTL | Meaning |
|---|---|
| IP packet TTL | Remaining forwarding lifetime, effectively hops |
| DNS record TTL | Cache lifetime, measured in seconds |

Same acronym, different responsibilities.

**OSI Moving, Inc.:** Dispatch retains recently researched delivery addresses rather than repeatedly consulting external directories.

## Block D — Common DNS record types
| Record | Purpose |
|---|---|
| A | Domain name → IPv4 address |
| AAAA | Domain name → IPv6 address |
| CNAME | Alias → Another domain name |
| MX | Mail server identification |
| PTR | Reverse address-to-name lookup |

Recognition is sufficient for now. No record-format rabbit holes.

## Block E — DNS troubleshooting
Suppose BZ790 can successfully ping a remote server using its IP address, but cannot resolve its domain name. That suggests a potential name-resolution problem, rather than a fundamental IP reachability problem.

| Observation | Area to investigate |
|---|---|
| DHCP configuration missing | Network configuration |
| IP ping fails | IP reachability or ICMP filtering |
| IP ping succeeds, DNS lookup fails | Name resolution |
| DNS succeeds, TCP connection fails | Transport or service availability |

DNS resolution does not itself establish a connection to the intended application.

**DNS resolves; IP routes; ARP resolves the local handoff; Ethernet delivers.**

[Learning notes & Q&A](learning-notes.md)
