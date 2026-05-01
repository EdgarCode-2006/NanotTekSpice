# NanoTekSpice
**NanoTekSpice** is a high-performance logic circuit simulator built in C++. It parses a circuit configuration file, builds a dynamic graph of interconnected digital electronic components (chipsets), and simulates their behavior using 3-state boolean logic.

## Features
- **3-State Logic**: Implements ``True``, ``False``, and ``Undefined`` (Tristate) to accurately simulate real-world hardware initialization.

- **Comprehensive Chipset Library**: Full implementation of elementary gates, 4000-series CMOS integrated circuits, and advanced components (Adders, Counters, Flip-Flops, etc.).

- **Dynamic Graph Construction**: Builds a bidirectional network of components based on ``.nts`` configuration files.

- **Interactive Shell**: A CLI to manipulate inputs, step through simulation "ticks," and inspect circuit states in real-time.

- **Object-Oriented Architecture**: Strictly adheres to the ``IComponent`` interface and utilizes the Factory Design Pattern for component instantiation.

## Supported Components
We have implemented the full suite of required components:

### Special & Elementary
**Special**: ```input```, ```output```, ```clock```, ```true```, ```false```

**Gates**: ```AND```, ```OR```, ```XOR```, ```NOT```

### 4000 Series Chipsets
- **Standard Gates**: ```4001``` (NOR), ```4011``` (NAND), ```4030``` (XOR), ```4069``` (NOT), ```4071``` (OR), ```4081``` (AND)

- **Advanced Logic**: * ```4008```: 4-bit Full Adder

    - ``4013``: Dual D-Type Flip-Flop

    - ``4017``: 10-bit Johnson Decade Counter

    - ``4040``: 12-bit Binary Counter

    - ``4512``: 8-channel Data Selector

## Installation & Compilation
The project uses a cmake for compilation.

# Compile the project
```bash
cmake -S . -B build && cmake --build build
```

## Usage
Run the simulator by providing a circuit file:

```bash
./nanotekspice circuits/and_gate.nts
```
### Interactive Commands
Once launched, you can interact with the circuit:

- ``simulate``: Updates the state of all components (increments the tick).

- ``display``: Shows the current tick and the state of all inputs/outputs.

- ``input=value``: Manually set an input or clock (where value is 0, 1, or U).

- ``loop``: Runs the simulation continuously until Ctrl+C.

- ``exit``: Quits the program.

## Error Handling
The simulator includes a robust error-handling system. It detects and reports:

- Lexical or syntactic errors in .nts files.

- Unknown component types or names.

- Duplicate component declarations.

- Invalid pin links or circular dependencies.

- All errors are written to stderr and exit with the required error code 84.

## Technical Implementation
Language: C++20

- **Memory Management**: Heavy use of ``std::unique_ptr`` and ``std::shared_ptr`` to ensure no memory leaks and safe component lifecycles.

- **Polymorphism**: All components are treated through the ``IComponent`` interface, ensuring a decoupled and scalable codebase.

- **The Factory**: A centralized ``ComponentFactory`` uses a registry of lambdas/generators to create components by string name.