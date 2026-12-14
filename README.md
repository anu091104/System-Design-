<div align="center">

# 🏗️ System Design

**A structured, hands-on collection of Low-Level Design (LLD) and High-Level Design (HLD) concepts, implemented in C++.**

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Standard](https://img.shields.io/badge/Standard-C%2B%2B17-blue?style=flat-square)
![Status](https://img.shields.io/badge/Status-In%20Progress-yellow?style=flat-square)
![PRs](https://img.shields.io/badge/PRs-Welcome-brightgreen?style=flat-square)

</div>

---

## 📖 About

This repository documents my journey through **system design**, from the object-oriented foundations that good low-level design rests on, through classic design patterns, up to designing large-scale distributed systems.

Each topic pairs a short explanation with a **runnable C++ implementation**, so concepts are learned by building, not just reading.

---

## 🗺️ Roadmap

### 1. OOP Fundamentals

| # | Concept | File | Status |
|:-:|---------|------|:------:|
| 1 | Abstraction | [`abstraction.cpp`](abstraction.cpp) | ✅ |
| 2 | Encapsulation | [`encapsulation.cpp`](encapsulation.cpp) | ✅ |
| 3 | Inheritance | [`inheritance.cpp`](inheritance.cpp) | ✅ |
| 4 | Polymorphism (Dynamic) | [`dynamicpolymorphism.cpp`](dynamicpolymorphism.cpp) | ✅ |

### 2. Design Principles

- [ ] SOLID Principles
- [ ] DRY, KISS & YAGNI
- [ ] Composition over Inheritance

### 3. UML Diagrams

- [ ] Class Diagrams
- [ ] Sequence Diagrams
- [ ] Relationships: Association, Aggregation, Composition

### 4. Design Patterns

| Creational | Structural | Behavioral |
|------------|------------|------------|
| Singleton | Adapter | Strategy |
| Factory Method | Decorator | Observer |
| Abstract Factory | Facade | Command |
| Builder | Proxy | State |
| Prototype | Composite | Chain of Responsibility |

### 5. Low-Level Design Problems

- [ ] Parking Lot System
- [ ] Library Management System
- [ ] Elevator System
- [ ] Tic-Tac-Toe
- [ ] Splitwise

### 6. High-Level Design

- [ ] Scalability, Load Balancing & Caching
- [ ] Database Sharding & Replication
- [ ] CAP Theorem & Consistency Models
- [ ] Message Queues
- [ ] Case Studies: URL Shortener, Rate Limiter, Chat System

> **Legend:** ✅ Done &nbsp;·&nbsp; 🟡 In Progress &nbsp;·&nbsp; ⬜ Planned

---

## 📂 Repository Structure

System-Design-/
├── abstraction.cpp            # Hiding implementation details behind interfaces
├── encapsulation.cpp          # Bundling data with methods and controlling access
├── inheritance.cpp            # Reusing and extending behaviour through base classes
├── dynamicpolymorphism.cpp    # Runtime method dispatch using virtual functions
├── .gitignore
└── README.md

As the repository grows, topics will be organised into folders:

```
System-Design-/
├── 01-oop-fundamentals/
├── 02-design-principles/
├── 03-uml/
├── 04-design-patterns/
├── 05-lld-problems/
└── 06-hld/
```

---

## 🚀 Getting Started

### Prerequisites

- A C++17-compatible compiler (`g++`, `clang++`, or MSVC)

### Run an Example

```bash
# Clone the repository
git clone https://github.com/anu091104/System-Design-.git
cd System-Design-

# Compile and run
g++ -std=c++17 abstraction.cpp -o abstraction
./abstraction
```

On Windows, run `abstraction.exe` instead of `./abstraction`.

---

## 📚 References

- *Head First Design Patterns*, Freeman & Robson
- *Design Patterns: Elements of Reusable Object-Oriented Software*, Gang of Four
- *Designing Data-Intensive Applications*, Martin Kleppmann
- [Refactoring.Guru: Design Patterns](https://refactoring.guru/design-patterns)

---

## 🤝 Contributing

Suggestions and improvements are welcome:

1. Fork the repository
2. Create a branch: `git checkout -b feature/topic-name`
3. Commit your changes: `git commit -m "Add: topic-name"`
4. Push and open a Pull Request

---

## 👩‍💻 Author

**Anushka Srivastava**

[![GitHub](https://img.shields.io/badge/GitHub-anu091104-181717?style=flat-square&logo=github)](https://github.com/anu091104)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-anushka0904-0A66C2?style=flat-square&logo=linkedin)](https://linkedin.com/in/anushka0904)

---

<div align="center">

⭐ If you find this repository helpful, consider giving it a star!

</div>
