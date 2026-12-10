# E4.9.2 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.9.2A

Original responses preserved; minor spelling and punctuation issues retained. Noninstructional asides omitted.

<details>
<summary>1. What is the primary responsibility of the Presentation layer?</summary>

→ To address how information is represented and interpreted.  The OSI move-in SOP. Gotta get 5 stars bro.  the customer MUST be satisfied, or their money back.

</details>

<details>
<summary>2. What distinguishes serialization from deserialization?</summary>

→ Serialization transforms the infomation into a transporatable form, deserialization reconstructs/restores the transportabel from into the it's original form

→ Like: moving analogy # 372 a serialized table has it's legs removed and it's table top packaged it protective material, deserialization is the opposite action of removing the protective materials and putting the legs back on (with proper fit), no scratches, no lost hardware.

</details>

<details>
<summary>3. Why is agreement on byte order important when communicating between different computer architectures?</summary>

→ Because that supports disassembly/reassembly. serialization/deserialization

→ It's the instructions for how to accomplish these steps for a particular complex piece of furniture so those steps can be accomplished with out fail.

</details>

<details>
<summary>4. Why must communicating applications use compatible character encodings?</summary>

→ For similar reasons to the answer for Q3.  Standards: american or global.  The agreement has to be made before any furniture is moved.

→ A spanish-only speaking customer needs spanish speaking movers, and a spanish only speaking moving crew (no matter how nice or proficient they are) should not be moving and english speaking household.

</details>

<details>
<summary>5. What distinguishes lossless from lossy compression?</summary>

→ Lossless: Original information can be reconstructed exactly.  .png

→ Lossy: Some original information is sacrificed to reduce size.  .jpg

</details>

<details>
<summary>6. What purpose does encryption serve during network communication?</summary>

→ To transform readable information (plaintext) into a protected representation (ciphertext)

</details>

<details>
<summary>7. Where are Presentation layer responsibilities commonly implemented within the TCP/IP model?</summary>

→ --> In TCP/IP L4 protocols, libraries or middleware.

→ Because OSI Layers 5, 6 and 7 are flattened into TCP/IP layer 4. layer consolidation DEMANDS responsibility consolidation.

</details>

## Source follow-up clarifications

- Q3: Incorrect byte order can produce an entirely different numerical value despite every byte arriving intact. Remember integrity vs. validity.
- Q4: Compatible encodings do not necessarily require identical native encodings. Conversion can bridge the difference.

**Engineering rule:** Communicating systems must agree not only on delivery protocols, but also on how delivered information is represented and interpreted.

Editorial note: TCP/IP L4 here means Application, not OSI L4 Transport. PNG is lossless; ordinary JPEG is typically lossy.
