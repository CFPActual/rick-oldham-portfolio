# E4.13.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment

Original responses preserve the learning process. Editorial clarifications are labeled separately.

<details>
<summary>1. What is the primary objective of fault isolation?</summary>

- identifying where expected behavior diverges from observed behavior.

</details>

<details>
<summary>2. What distinguishes bottom-up, top-down and divide-and-conquer troubleshooting?</summary>

- pace  BU/TD just pick an end and step towards the opposite side vs start in the middle and use evidence to speed things up.

</details>

<details>
<summary>3. Which diagnostic utility would you initially select to investigate each of the following?</summary>

- Incorrect IP configuration.  --> ipconfig /all
   - Missing IPv4-to-MAC mapping. --> arp -a
   - Suspected DNS failure.    --> nslookup
   - Unexpected TCP connection state.   netstat -ano

</details>

<details>
<summary>4. If 51MR2 successfully connects to BZ790 through TCP but receives incorrectly interpreted numerical values, where would you initially focus your investigation?</summary>

- L6

</details>

<details>
<summary>5. Why is changing multiple network configuration parameters simultaneously undesirable during troubleshooting?</summary>

- bad experimental discipline.  dont confound

</details>

<details>
<summary>6. Why is the disappearance of an error message alone insufficient to establish successful recovery?</summary>

Engineering rule: Isolate before modifying. Verify before declaring recovery.
- That's not verification, but testing is.


Engineering rule: Isolate before modifying. Verify before declaring recovery.

**Editorial clarification:** Verify the original communication objective, check for regressions, and check for recurrence under the tested conditions.

</details>
