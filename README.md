# NFA to DFA and Minimized DFA Simulator

This project is a **console-based simulation tool** developed as part of the **Theory of Computation (TOC)** course. It demonstrates the conversion of a **Non-Deterministic Finite Automaton (NFA)** into an equivalent **Deterministic Finite Automaton (DFA)** and the subsequent minimization of that DFA.

---

## 📌 Project Aim

The objective of this project is to design a tool that:
* Accepts an NFA as input.
* Converts the NFA into a DFA using the **Subset Construction Method**.
* Minimizes the DFA while preserving its language.
* Displays all transition tables clearly.



---

## 📚 Concepts Used

* **Non-Deterministic Finite Automaton (NFA):** Automata where a state can have multiple transitions (or none) for the same input symbol.
* **Deterministic Finite Automaton (DFA):** Automata where each state has exactly one transition for every symbol in the alphabet.
* **Subset Construction Algorithm:** The formal method used to convert NFA states into power set states for a DFA.
* **DFA Minimization:** The process of merging indistinguishable states to create the most efficient automaton.

---

## 🛠️ Language & Tools

* **Language:** C++
* **Compiler:** g++
* **Environment:** VS Code / Terminal / Command Prompt

---

## ▶️ How to Run the Program

1.  **Compile the code:**
    ```bash
    g++ main.cpp -o automata
    ```
2.  **Run the executable:**
    ```bash
    ./automata
    ```
3.  **Provide Input:**
    Follow the on-screen prompts to enter the number of states, alphabet size, and specific transitions.

---

## 📥 Input Format

| Field | Description |
| :--- | :--- |
| **Number of NFA states** | Total count of states (e.g., 3). |
| **Alphabet size** | Number of symbols (e.g., 2 for {0, 1}). |
| **Number of transitions** | The total count of directed edges. |
| **Transitions** | Entered as: `from_state` `input_symbol` `to_state`. |

---

## 📤 Output

The program provides a step-by-step breakdown:
1. **DFA Transition Table:** Shows the transitions for the newly formed DFA states.
2. **Mapping of DFA States:** Clarifies which set of NFA states each DFA state represents.
3. **Minimized DFA Groups:** Displays the equivalence classes formed during minimization.
4. **Final Minimized DFA Structure:** The final, optimized transition table.

---

## 🎯 Applications

* **Compiler Design:** Essential for lexical analysis and tokenization.
* **Automata Theory:** A practical tool for learning state machine transformations.
* **Pattern Recognition:** Underpins the logic for regex engines and string matching.
* **Formal Language Processing:** Validating if a string belongs to a specific language.

---

## 👩‍💻 Authors

* **Pari Jindal** (2401030147)
* **Kopal Kashyap** (2401030160)
* **Malya Khajuria** (2401030158)

### 🏫 Course Details
**Theory of Computation** Jaypee Institute of Information Technology, Noida

---

## ✅ Final Folder Structure

```yaml
NFA-to-DFA-Simulator/
│
├── main.cpp          # Source code containing algorithms
├── README.md         # Project documentation
└── TOCPROJECTAY.docx # Formal project report