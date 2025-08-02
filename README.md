# 🧪 EEX5335 Lab 02 – Multithreaded Matrix Multiplication

## 👤 Student Info
- **Name**: K.H.D.K. Kariyawasam  
- **Registration No**: 122517805  
- **Course**: EEX5335 – Operating Systems  
- **Academic Year**: 2024/2025  

---

## 📚 Lab Overview

This project contains two multithreaded programs for matrix multiplication. Each program uses threads to calculate one row of the result matrix in parallel.

- ✅ C version using **Pthreads API**
- ✅ Java version using **Java Threads**

This lab was completed using **Visual Studio Code** with:
- **TDM-GCC 64-bit** for compiling C
- **JDK 11** for compiling and running Java

---

## 📁 Files Included

| File Name            | Description                                 |
|---------------------|---------------------------------------------|
| `matrix_pthread.c`  | Matrix multiplication using Pthreads in C   |
| `MatrixThread.java` | Matrix multiplication using Java Threads    |
| `README.md`         | This file with run instructions              |

---

## ⚙️ Software Requirements

### To Run C Program:
- TDM-GCC 64-bit compiler
- Visual Studio Code
- Windows Command Prompt or VS Code Terminal

### To Run Java Program:
- Java Development Kit (JDK) 11
- Visual Studio Code or any text editor
- Windows Command Prompt or Terminal

---

## 🧪 How to Compile and Run

### 💻 Run C Program – `matrix_pthread.c`

```bash
# Open terminal in the folder
gcc -pthread matrix_pthread.c -o matrix_pthread
./matrix_pthread

☕ Run Java Program – MatrixThread.java

# Open terminal in the folder
javac MatrixThread.java
java MatrixThread
