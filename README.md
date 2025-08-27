# 🎓 Student Database Management System (C++)

A simple **Student Database Management System** implemented in **C++** using **Object-Oriented Programming** concepts such as **classes, inheritance, and data encapsulation**.
This project manages **student records** with features like adding, modifying, deleting, searching, and displaying student details.
It also includes a **basic login system** for authentication.

## ✨ Features

* 🔑 **Login System**

  * Sign-up with ID and password
  * Secure sign-in with validation

* 👨‍🎓 **Student Management**

  * Register new students
  * Display all student records
  * Search by **Roll No.** or **Name**
  * Modify student details
  * Delete student records

* 🖥️ **Menu-Driven CLI Interface**
  Easy to navigate and use via command-line interface.

## 🏗️ Components

### Classes

* **Login** – Handles user authentication (sign-up and sign-in).
* **Student** – Stores student details (Name, Gender, Roll No., Age, Class).
* **Database** – Inherits from `Login` and `Student`, manages student records with all CRUD operations.

## ⚙️ Installation & Setup

### 🔹 Prerequisites

* C++ compiler (e.g., GCC, MinGW, or Visual Studio C++).

### 🔹 Steps

1. **Clone the Repository**

   git clone https://github.com/your-username/Student-Database-Management.git

2. **Navigate into the Project Folder**

   cd Student-Database-Management

3. **Compile the Program**

   g++ student_db.cpp -o student_db

4. **Run the Program**

   ./student_db

## 🚀 Usage

* First, **sign up** with an ID and password.
* Then, **sign in** to access the system.
* Use the menu options to:
  * Add new student records
  * View all records
  * Search by roll number or name
  * Modify or delete student data
* Exit safely through the menu option.

## 🧑‍💻 Sample Menu

*** MAIN MENU ***
====================
0. EXIT
1. REGISTER NEW STUDENT
2. SHOW ALL STUDENTS
3. SEARCH STUDENT BY ROLL NO.
4. SEARCH BY NAME
5. MODIFY STUDENT DETAILS
6. DELETE STUDENT DETAILS
ENTER YOUR CHOICE: 

## 📚 Concepts Demonstrated

* Object-Oriented Programming
* Multiple Inheritance
* String handling (`cstring` and `string`)
* Formatted output using `<iomanip>`
* Arrays for record management
* Menu-driven program design

## 🤝 Contributing

Contributions are welcome!

1. Fork the repository
2. Create a new branch (`feature/your-feature`)
3. Commit your changes
4. Push to your fork
5. Create a Pull Request

## 📜 License

This project is licensed under the **MIT License** – free to use and modify.
