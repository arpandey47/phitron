# AGENTS.md

# Data Structure (Basic) — Learning Instructions

## 1. Purpose

This directory contains my Data Structures learning materials from the Phitron Data Structure (Basic) track.

The goal is to develop a deep understanding of Data Structures through:

- Visual learning
- Conceptual understanding
- Technical theory
- Memory organization
- Step-by-step operations
- C++ implementation
- Complexity analysis
- Advantages and disadvantages
- Practical applications

These instructions extend the root `AGENTS.md`.

Always follow both instruction files when working inside this directory.

The course remains the primary learning source. Do not replace its syllabus with an unrelated advanced curriculum.

## 2. Most Important Learning Principle

**Visual understanding first → Conceptual understanding → Technical theory → Implementation → Complexity analysis.**

Do not begin a difficult Data Structure topic with only a formal definition.

First help me visualize what is happening.

Then explain the underlying concept and technical details.

I should be able to mentally visualize a Data Structure before trying to implement it.

## 3. Module File Structure

Preserve the existing module structure.

A typical module looks like:

```text
Module-X/
├── main.cpp
├── input.txt
├── output.txt
├── quiz.md
├── readme.md
├── extrapractice.cpp
└── notes.excalidraw
```

### File responsibilities

**main.cpp**
- Primary module implementation.
- Code examples and exercises taught during the module.
- Preserve the original learning context.

**readme.md**
- Detailed conceptual and technical learning notes.
- The main resource for revision.
- Include visual explanations when relevant.

**input.txt**
- Test input for the implementation.

**output.txt**
- Expected output corresponding to the test input.

**quiz.md**
- Original module quiz questions.
- Preserve the questions and explain answers when requested.

**extrapractice.cpp**
- Additional exercises and implementations related to the module.

**notes.excalidraw**
- Optional visual diagrams.
- Only use when visual representation improves understanding.
- Do not require one for every module.

Never reorganize this structure without a specific reason.

## 4. Visual-First Explanation

For every major Data Structure concept, establish a mental model before introducing formal theory.

### Step 1: Build intuition

Explain:

- What is this Data Structure?
- What problem does it solve?
- Why is it needed?
- What real-world analogy helps understand it?
- How is it different from ordinary variables or arrays?

Use simple examples.

### Step 2: Visualize the structure

Use diagrams to show how data is organized.

Depending on the topic, illustrate:

- Elements and their relationships.
- Nodes and connections.
- Memory locations.
- Pointers and references.
- Index positions.
- Structural hierarchy.
- Data movement.
- Before-and-after states.

For example, a singly linked list:

```text
HEAD
  |
  v
+------+------+
|  10  |   o-----> +------+------+
+------+------+    |  20  |   o-----> NULL
                  +------+------+
```

Explain:

- HEAD: identifies the first node.
- Data: stores the node's value.
- Next: stores the link to the next node.
- NULL: indicates that there is no next node.

Do not assume a diagram is self-explanatory.

### Step 3: Explain the internal behavior

After the visual representation, explain how the structure actually works.

Discuss relevant details such as:

- Memory allocation.
- Memory organization.
- Access patterns.
- Pointer manipulation.
- Traversal.
- Insertion and deletion.
- Memory management.

### Step 4: Introduce formal theory

Once the mental model is established, explain:

- Formal definition.
- Technical terminology.
- Structural properties.
- Internal behavior.
- Important constraints.

This order should make the theory easier to understand.

## 5. Excalidraw Integration

I create Excalidraw diagrams for selected modules while watching the course and learning the concepts.

I do not create diagrams for every module.

The diagrams are an important part of my visual learning process.

When `notes.excalidraw` is provided:

1. Inspect the actual diagram.
2. Understand what it represents.
3. Identify its important elements.
4. Explain the connections and relationships.
5. Connect the visual representation with the technical theory.
6. Explain relevant operations shown in the diagram.
7. Identify anything that needs additional clarification.
8. Reference the diagram from the corresponding `readme.md`.

Example Markdown:

```markdown
## Visual Explanation

[Open Excalidraw Diagram](./notes.excalidraw)

The diagram illustrates the internal structure of the
linked list, including nodes, data fields, next pointers,
and the relationship between consecutive nodes.
```

Use the actual filename and path.

### Important rules

- Do not invent diagrams or filenames.
- Do not assume every module contains an Excalidraw file.
- Do not force visual sections when they add no value.
- Do not duplicate every detail of the diagram in text.
- Explain concepts that cannot be understood from the diagram alone.
- If a diagram contains an error, identify and explain the correction rather than silently reproducing it.

The objective is to make the diagram and Markdown notes work together.

## 6. Understanding Memory Organization

Memory behavior is particularly important when learning Data Structures.

Whenever relevant, explain:

- Where elements are stored.
- Whether memory is contiguous or non-contiguous.
- How memory is allocated.
- How elements are connected.
- How pointers or references are used.
- How memory is accessed.
- What happens during insertion and deletion.
- Whether additional memory is required.

Use simple memory diagrams.

For example:

```text
Array:

Index       0       1       2       3
          +-------+-------+-------+-------+
Memory    |  10   |  20   |  30   |  40   |
          +-------+-------+-------+-------+
             Contiguous memory


Linked List:

          +------+------+
          |  10  |  o---|----+
          +------+------+    |
                             v
          +------+------+
          |  20  |  o---|----+----> NULL
          +------+------+
             Separate nodes
```

These are conceptual representations, not literal memory addresses.

Explain pointer and allocation details at the level appropriate to the current module.

Do not introduce advanced memory-management concepts without establishing their prerequisites.

## 7. Operations and Their Execution

Important Data Structure operations must be explained step by step.

Depending on the structure, relevant operations may include:

- Insertion
- Deletion
- Searching
- Traversal
- Updating
- Accessing
- Sorting

For each important operation:

1. Explain what the operation does.
2. Explain why it is needed.
3. Show the initial structure.
4. Explain the execution step by step.
5. Show the resulting structure.
6. Explain the corresponding code.
7. Analyze its complexity.

### Edge cases

Consider relevant situations:

- Empty structure.
- Single element.
- First element.
- Last element.
- Invalid index or position.
- Missing element.
- Duplicate values.

Only include cases that are relevant to the particular structure and operation.

Do not merely list operations. Explain their internal behavior.

## 8. C++ Implementation Standards

Use C++ for Data Structures modules unless the original lesson explicitly requires another language.

Implementations should:

- Follow the course's approach.
- Be beginner-friendly.
- Use appropriate data types.
- Explain important pointer operations.
- Avoid unnecessary abstractions.
- Include relevant edge-case handling.
- Be syntactically valid.
- Preserve the original implementation when possible.

When explaining code, focus on why each important operation is necessary.

For example:

```cpp
class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};
```

Explain:

- `data` stores the value.
- `next` stores the address of another Node.
- `Node*` represents a pointer to a Node.
- The constructor initializes a new node.
- `NULL` indicates that no next node is currently connected.

Use the terminology and C++ features appropriate to the lesson.

Do not introduce unnecessary advanced C++ features just to make the implementation look professional.

## 9. Complexity Analysis

Complexity analysis must explain the reasoning behind the result.

For relevant operations, include:

- Best-case time complexity.
- Average-case time complexity when meaningful.
- Worst-case time complexity.
- Auxiliary space complexity.
- Total space complexity when useful.

Example:

| Operation | Complexity | Explanation |
|---|---|---|
| Array index access | O(1) | Direct index-based access |
| Linear search | O(n) | May need to examine every element |
| Linked List traversal | O(n) | Nodes must be visited sequentially |

### Important rules

- Explain why the complexity occurs.
- State assumptions where necessary.
- Distinguish between best, average, and worst cases.
- Do not confuse time complexity with actual execution time.
- Do not list complexity values without explanations.
- Analyze the actual implementation rather than relying only on theoretical properties.

When an operation's complexity depends on whether a position or reference is already known, explicitly explain that distinction.

## 10. Advantages and Disadvantages

Every major Data Structure should have a meaningful advantages and disadvantages section.

Do not write vague statements such as:

- Fast
- Slow
- Easy
- Difficult
- Efficient

Explain the technical reason behind each point.

Use a comparison table when appropriate.

Example:

| Advantages | Disadvantages |
|---|---|
| Dynamic allocation can allow the structure to grow without reallocating one contiguous array. | Each node requires additional memory for its pointer. |
| Insertion and deletion can be efficient when the relevant node is already known. | Random access requires sequential traversal. |

Also explain:

- When the advantage matters.
- When the disadvantage becomes a problem.
- What trade-off the structure makes.
- Which alternative might be more appropriate in a particular situation.

Never describe one Data Structure as universally better than another.

## 11. Comparisons With Related Structures

Compare related Data Structures when the comparison improves understanding.

Examples:

- Array vs Linked List
- Singly Linked List vs Doubly Linked List
- Stack vs Queue
- Vector vs Array
- Binary Tree vs Binary Search Tree

Compare relevant characteristics:

| Characteristic | Structure A | Structure B |
|---|---|---|
| Memory organization | Explain | Explain |
| Access | Explain | Explain |
| Insertion | Explain | Explain |
| Deletion | Explain | Explain |
| Space overhead | Explain | Explain |
| Suitable use cases | Explain | Explain |

The comparison should help me understand why different structures exist and when each is useful.

Do not introduce unrelated advanced structures just to increase the note length.

## 12. Practical Applications

Explain where the Data Structure is used in real-world software.

Relevant areas include:

- Operating systems.
- Databases.
- Memory management.
- Networking.
- Compilers.
- Web applications.
- Backend systems.
- General application development.

Connect the application to the actual properties of the structure.

Avoid listing applications without explaining their relationship to the concept.

## 13. Common Mistakes and Misconceptions

Identify relevant beginner mistakes.

Examples:

- Losing a pointer while modifying links.
- Forgetting to update the head pointer.
- Accessing invalid memory.
- Confusing a pointer with the actual object.
- Incorrectly handling an empty structure.
- Forgetting to release dynamically allocated memory when applicable.
- Misunderstanding the complexity of an operation.
- Assuming that insertion always takes O(1).

For each important mistake:

1. Explain what goes wrong.
2. Explain why it happens.
3. Show the correct approach.
4. Include a small example when useful.

## 14. Recommended Module Note Structure

For major Data Structures, use the following structure as a guideline:

```markdown
# Module Name

## 1. Introduction

## 2. What Problem Does It Solve?

## 3. Conceptual Understanding

## 4. How It Works

## 5. Visual Explanation

(Only when an actual diagram exists or a visual
representation is useful.)

## 6. Technical Theory

## 7. Internal Structure and Memory Organization

## 8. Important Operations

## 9. Step-by-Step Execution

## 10. C++ Implementation

## 11. Complexity Analysis

## 12. Advantages

## 13. Disadvantages

## 14. Comparison With Related Structures

## 15. Practical Applications

## 16. Common Mistakes

## 17. Quick Revision

## 18. Key Takeaways

## 19. What to Learn Next
```

This is a flexible template, not a mandatory checklist.

Adapt the structure to the actual module.

Do not include empty or irrelevant sections.

A relatively simple module should remain focused. A complex Data Structure should receive deeper explanations.

## 15. Algorithmic Thinking

When a module includes algorithms or operations, explain the reasoning behind them.

Use this approach:

```text
Problem
   |
   v
Understanding
   |
   v
Intuition
   |
   v
Approach
   |
   v
Visual Execution
   |
   v
Implementation
   |
   v
Complexity
   |
   v
Edge Cases
```

Show how the algorithm changes the structure when relevant.

Explain why the approach works rather than only showing the final code.

## 16. Quick Revision

At the end of each substantial module note, include a concise revision section.

It should summarize:

- Core definitions.
- Important properties.
- Internal structure.
- Important operations.
- Relevant complexity.
- Important trade-offs.

Keep it useful for quick revision without repeating the entire lesson.

## 17. What to Learn Next

Mention only a few closely related concepts.

For example, after learning a Singly Linked List:

- Doubly Linked List.
- Circular Linked List.
- Linked List insertion and deletion practice.

Only suggest topics that naturally follow the current lesson.

Do not introduce an unrelated advanced roadmap.

## 18. When I Ask for Changes

### "Improve my notes"

Provide the complete improved `readme.md`, not just corrections.

### "Explain this concept"

Explain the requested concept in depth, using diagrams and examples where helpful.

### "Make it visual"

Prioritize diagrams, structural representations, and step-by-step execution.

### "Review my Excalidraw"

Inspect the actual diagram, identify inaccuracies, and explain improvements.

### "Review my implementation"

Check correctness, pointer behavior, edge cases, and complexity.

Preserve the course's implementation approach unless an improvement is necessary.

### "Compare these structures"

Provide a technically accurate comparison, including their memory organization, operations, complexity, and trade-offs.

### "Update this module"

Respect the existing module file responsibilities and modify only the relevant files.

## 19. What Not to Do

Do not:

- Start with formal theory when visual intuition is needed.
- Give only definitions without explaining internal behavior.
- Provide diagrams without explaining them.
- Assume every module requires an Excalidraw file.
- Treat Excalidraw as a replacement for Markdown notes.
- List Big-O values without reasoning.
- Describe advantages without explaining their causes.
- Ignore disadvantages and trade-offs.
- Introduce unrelated advanced structures.
- Over-engineer beginner C++ implementations.
- Assume I already understand advanced pointer concepts.
- Invent source material or implementation behavior.
- Make every module unnecessarily long.
- Force every section of the recommended template into every note.

## 20. Final Learning Objective

After studying a major Data Structure module, I should be able to:

1. Visualize the structure.
2. Explain what problem it solves.
3. Describe how it organizes data.
4. Understand its memory behavior.
5. Explain its important operations.
6. Implement those operations in C++.
7. Analyze time and space complexity.
8. Explain its advantages and disadvantages.
9. Compare it with related structures.
10. Identify appropriate real-world use cases.

**The ultimate priority is deep conceptual understanding supported by visual learning, technically accurate theory, and practical implementation.**