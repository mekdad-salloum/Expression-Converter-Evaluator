# 📚 Expression Converter & Evaluator

A simple yet powerful implementation of an **Expression Converter and Evaluator** using the **Stack (LIFO)** data structure in C++.

This project demonstrates how compilers, interpreters, calculators, and expression parsers internally convert and evaluate mathematical expressions using stack-based algorithms.

The goal of this project is to deeply understand how expression parsing and evaluation work by implementing the logic manually using Object-Oriented Programming (OOP).

---

## 📌 Project Idea

This project simulates the core logic used in:

- Compilers
- Mathematical expression evaluators
- Syntax analyzers
- Code interpreters
- Expression parsers
- Calculator engines

The system can:

- Convert expressions from **Infix** notation to **Postfix**
- Evaluate **Postfix** expressions
- Handle arithmetic operator precedence
- Process expressions using stack-based parsing algorithms

Supported operators:

- `+`
- `-`
- `*`
- `/`
- `%`
- `^`

All functionality is implemented using:

- Stack data structure
- Object-Oriented Programming (OOP)
- Expression parsing algorithms
- Operator precedence handling

---

## 🚀 Features

### 🔹 Infix to Postfix Conversion
- Converts mathematical expressions into postfix notation
- Handles operator precedence correctly
- Supports parentheses processing

### 🔹 Postfix Expression Evaluation
- Evaluates postfix expressions using stacks
- Performs arithmetic operations step by step
- Returns the final computed result

### 🔹 Operator Priority Handling
- Supports different precedence levels
- Ensures correct mathematical evaluation order

### 🔹 Stack-Based Parsing
- Uses LIFO behavior for expression processing
- Mimics real compiler and calculator logic

### 🔹 Parentheses Support
- Correctly handles nested expressions
- Processes grouped operations safely

---

## 🧠 Data Structure Used

### 🔹 Stack (LIFO)

The project heavily relies on stacks for:

- Storing operators during conversion
- Managing parentheses
- Evaluating postfix expressions
- Preserving operation order

Behavior:

- Push operators into the stack
- Compare operator precedence
- Pop operators when needed
- Evaluate operands in correct order

This makes expression parsing efficient and structured.

---

## ⚙️ Internal Workflow

### ✔️ Infix to Postfix Conversion

- Scan the expression character by character
- Add operands directly to output
- Push operators into the stack
- Compare precedence levels
- Process parentheses correctly
- Pop remaining operators at the end

### ✔️ Postfix Evaluation

- Scan postfix expression from left to right
- Push operands into the stack
- When an operator is found:
  - Pop the last two operands
  - Apply the operation
  - Push the result back
- Final stack value becomes the result

---

## 🎯 Purpose of the Project

This project was created for:

- Understanding Stack applications
- Learning expression parsing techniques
- Practicing C++ OOP concepts
- Simulating compiler behavior
- Improving algorithmic thinking
- Building calculator engine fundamentals

---

## 📌 Notes

- The project is lightweight and educational
- Focuses on clean code and readability
- Designed using Object-Oriented Programming principles
- Easy to extend with additional operators
- Can be upgraded into a full expression parser
- Supports integration with custom Stack implementations
- Demonstrates real-world parsing concepts used in compilers and calculators

---