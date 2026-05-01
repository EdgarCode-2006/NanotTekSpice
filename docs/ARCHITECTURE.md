# NanoTekSpice: Architectural Design & Implementation
This document details the structural and behavioral patterns used in the development of **NanoTekSpice**, a C++ logic simulator. The project focuses on robust Object-Oriented Programming (OOP), design pattern matching, and deterministic circuit simulation.

## 1. Design Philosophy
The core of NanoTekSpice is built on a **structural design** rather than a functional one. Instead of a centralized simulation engine managing every gate, each component acts as an autonomous unit capable of computing its own state.

### Key Principles:
- **Flat Hierarchy**: All components (gates, inputs, chipsets) are treated as nodes in a flat graph. This allows for a deterministic process where calculations cascade through the network.

- **Pattern Driven**: Development was guided by patterns found in Refactoring Guru and Logisim Evolution, ensuring the codebase remains maintainable and extensible.

- **Duo Collaboration**: Task tracking and architectural decisions were managed via Trello and Microsoft Teams to ensure consistent integration.

## 2. Core Architecture
### The Component Factory
To handle the diverse range of components (from simple AND gates to complex 4040 counters), we implemented a **Factory Design Pattern**.

- **Parsing**: The input file is parsed in a single iteration.

- **Instantiation**: The Factory creates components dynamically based on the strings provided in the .nts file.

- **Validation**: Error checking is performed during the linking phase, with custom exceptions cascading upwards to the main shell to ensure the program exits gracefully with code 84 on failure.

### Pin-Based Communication System
One of the primary technical challenges was ensuring "safe" connections between components.

- **Pin Classes**: Every component manages its connectivity via specialized Pin objects.

- **Type Safety**: Pins are categorized as **Input** or **Output**. The system explicitly forbids connecting two pins of the same type, effectively detecting and preventing simulated "short circuits."

- **Recursive Forwarding**: To support chipsets (components containing other components), we implemented a reference-based forwarding system.

    -  If a chipset pin is linked to an internal gate, the pin holds a reference to that internal gate's pin.

    - The ``compute`` function traverses these references recursively until it reaches a terminal pin (NULL reference), allowing for deep nesting without redundant logic.

## 3. Simulation Workflow
The program operates in two distinct phases:

1. **Parsing & Linking**: The circuit graph is built.

2. **The Shell (CLI)**: An interactive loop where the user provides commands:

    - ``simulate``: Advances the internal "tick" and updates component states.

    - ``display``: Triggers the computation and shows the current state of all I/O.

## 4. Optimizations
### Intelligent Caching (Memoization)
To prevent redundant CPU cycles, we implemented a Cache System at the Pin level:

- **State Persistence**: Since logic gate outputs are deterministic, the result of a computation remains valid as long as the simulation "tick" does not change.

- **The Benefit**: If a user calls display multiple times without calling simulate, the program fetches values directly from the cache rather than re-traversing the entire circuit graph.

## 5. Error Handling
We utilized a custom exception hierarchy to handle:

- **Syntax Errors**: Invalid ``.nts`` formatting.

- **Component Errors**: Unknown types or duplicate names.

- **Logical Errors**: Unlinked pins or short circuits (Input-to-Input / Output-to-Output).

## 6. Technical Stack
- **Language**: C++

- **Build System**: Makefile / CMake

- **Tools**: Refactoring Guru (Design Patterns), Logisim Evolution (Logic Verification), Trello (Project Management).