# E4.9.3 — Learning Notes & Q&A

[Return to lesson](README.md)

## Assignment — E4.9.3A

Original responses preserved; minor spelling and punctuation issues retained. Noninstructional asides omitted.

<details>
<summary>1. What distinguishes the Application layer from the application itself?</summary>

→ It is the networking functionality supporting that application. It isn't the customer using the delivered goods, it's the final step in the process that enabled that to happen.

</details>

<details>
<summary>2. Why do different network services require different application protocols?</summary>

→ Because --> Each protocol establishes communication rules appropriate to its particular service. Separate concerns, separate responsibilities/duties.

</details>

<details>
<summary>3. Does a computer have to be dedicated server hardware to perform the server role?</summary>

→ No if I host a video game session on BZ790 Im the server, but BZ790 is NOT a dedicated serving machine.

</details>

<details>
<summary>4. Why must two applications using a custom communication protocol agree on message formats and expected responses?</summary>

→ Because in the absence of an established SOP, custom business rule agreement solidify expectations and interpretations.

→ Shared rules establish expectations; shared understanding enables coordinated action.

</details>

<details>
<summary>5. Why is application-level validation still necessary when using a reliable transport protocol such as TCP?</summary>

→ Validation is an ongoing process, till the very end bro.  NO mistakes at the finish line.

→ Successful transmission does not guarantee successful interpretation or data validity.

→ "oh but it's the last function call in main(){`std::error e = callToMyGarbageFunctionThatHasNoValidatingMechanisms(const std::string& hihopes)`}//end of main, what could go wrong?" Everything bro, everything.

</details>

<details>
<summary>6. Using OSI Moving, Inc., explain why successful performance throughout the underlying six layers does not necessarily guarantee customer satisfaction.</summary>

→ Because "Every underlying layer is a means to an end." and potential point of failure.

→ Since L1 - L6 are marked "P", the only potential for failure remains squarely at L7.

</details>

## Consolidated understanding

**Engineering rule:** The ultimate measure of successful network communication is whether the intended application requirements have been fulfilled.

See [custom application protocol and responsibility tables](README.md) in the lesson.

Editorial note: The code-like expression in Q5 is humorous pseudocode, not a compilable C++ example. The follow-up about compatible character encodings belongs to [E4.9.2](../E4.9.2/learning-notes.md).
