# 🏥 Hospital Emergency System (C Project)

A Hospital Emergency Management System implemented in C using Linked List and Priority Queue logic.

This project simulates a real hospital triage system where patients are treated based on the severity of their condition rather than arrival time.

---

## 🚀 Features

- ➕ Add patient (name, age, condition level 1–5)
- ⚡ Automatic priority-based insertion (higher severity first)
- 👨‍⚕️ Serve patient (removes highest priority patient)
- 📋 Display patient queue in priority order
- 🧠 Simple menu-driven system

---

## 🧠 Concepts Used

- Linked List Data Structure
- Priority Queue Implementation
- Dynamic Memory Allocation (malloc, free)
- Pointer Manipulation
- System Design Basics in C

---

## ⚙️ How It Works

Patients are stored in a linked list sorted by condition level:

- Level 5 → Critical emergency (highest priority)
- Level 1 → Low priority

The system always keeps the list sorted so that the most critical patient is always at the front.

When serving a patient:
- The first patient in the queue is removed and treated.

---

## 🖥️ Menu Options

1. Add patient
2. Serve a patient
3. Show queue
4. Remove patient (not implemented)
0. Exit

---

## 📌 Example Workflow

1. Add patients with different severity levels  
2. System automatically sorts them  
3. Serve patient → highest priority is removed first  
4. Show queue → displays current order  

---

## 🔧 Future Improvements

- Add patient ID system
- Search patient by name or ID
- Update patient condition dynamically
- Save/load data using files
- Implement Remove Patient feature
- Add multiple queues (multi-doctor system)

---

## 👨‍💻 Project Purpose

This project was built for learning and practicing:

- Data Structures (Linked Lists)
- Priority Queue logic
- Memory management in C
- Real-world problem simulation

---

## 🛠️ Language

- C Programming Language

---

## ⭐ Author

Beginner-level systems programming project focused on improving data structure understanding and problem-solving skills.
