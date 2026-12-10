# E4.13.2 — Layered Troubleshooting & Fault Isolation

[Phase I reference index](../README.md) · [P6 overview](../../README.md)

**Phase I — Visual + Logical**

## Mission

Develop a systematic approach to identifying communication failures, narrowing the troubleshooting scope, and verifying recovery without unnecessarily disturbing functional components.

## Block A — Fault isolation

Troubleshooting is not simply finding something wrong. It is identifying where expected behavior diverges from observed behavior.

Three fundamental questions:

- What should happen?
- What actually happens?
- Where does the divergence occur?

Remember the C++ debugging exercises. A failed function does not necessarily contain the root cause of the failure.

**OSI Moving, Inc.:** Determine where the shipment stopped progressing before blaming the transportation department.

## Block B — Troubleshooting strategies

| Strategy | Approach |
|---|---|
| Bottom-up | Begin at Layer 1 and work upward |
| Top-down | Begin at Layer 7 and work downward |
| Divide and conquer | Begin at an intermediate layer and use evidence to narrow the search |

![Layered troubleshooting approaches](strategies.svg)

Divide and conquer can begin at L3 with an IP reachability test, then narrow the investigation.

No single approach is universally optimal. Available evidence should inform the starting point.

## Block C — Diagnostic toolbox

| Windows utility | Investigative purpose |
|---|---|
| `ipconfig /all` | Inspect network configuration |
| `arp -a` | Inspect cached IPv4-to-MAC mappings |
| `ping` | Test IP-level reachability |
| `tracert` | Investigate intermediate routing hops |
| `route print` | Inspect the local routing table |
| `nslookup` | Investigate DNS resolution |
| `netstat -ano` | Inspect transport endpoints, connection states and associated process IDs |
| Wireshark | Observe and dissect network traffic |

Understand which tool answers which question. Command execution and output interpretation come during Phase II.

## Block D — Symptom-to-layer mapping

| Observed symptom | Initial investigative focus |
|---|---|
| Ethernet link absent | L1 — Physical connectivity |
| Incorrect VLAN membership | L2 — Logical connectivity |
| Incorrect subnet mask or gateway | L3 — Addressing and routing |
| Ping succeeds, TCP connection fails | L4 — Transport, filtering or service availability |
| Connection repeatedly loses session context | L5 — Session management |
| Received numerical values incorrectly interpreted | L6 — Representation or byte order |
| Correctly received message violates business rules | L7 — Application validation |

These are investigative starting points, not definitive diagnoses.

## Block E — Controlled troubleshooting

Changing multiple configuration parameters simultaneously makes it difficult to determine which change resolved the problem.

1. Establish baseline.
2. Form a hypothesis.
3. Perform a targeted test or change.
4. Observe the result.
5. Confirm or reject the hypothesis.

**Change one variable at a time whenever practical.** Experimental discipline applies to network troubleshooting just as readily as to software debugging.

## Block F — Recovery verification

Remember FLR — Flag, Log, Recover.

Recovery is not established merely because an error message disappears. Verify that:

- The original communication objective is satisfied.
- Previously functional operations remain functional.
- The failure does not immediately recur under the tested conditions.

**Problem solved. Problem staying solved.**

**Engineering rule:** Isolate before modifying. Verify before declaring recovery.

## Learning notes & Q&A

[Review original responses and learning notes](learning-notes.md)
