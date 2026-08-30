# Assignment 1 – Object-Oriented Programming

## User-Defined Constructor and UML Class Implementation

**Name:** Zafaroni Fikri Alfatta
**NIM:** 25/555915/TK/62689
**Course:** Object-Oriented Programming (OOP)

---

## 1. Project Overview

This project is an implementation of an Object-Oriented Programming assignment based on a given scenario and UML class diagram.

The scenario and UML class diagram are documented in:

**`ZafaroniFikri_UML_OOPAssignment1.pdf`**

The UML describes a `Guru` (Teacher) class with several attributes and methods, including a constructor and a function for validating the teacher's NIP.

The purpose of this project is to implement the same `Guru` class in three different ways, specifically focusing on how the constructor initializes the object's attributes.

The three implementations are:

* **A. Default Constructor**
* **B. Parameterized (Assignment) Constructor**
* **C. Initialization List Constructor**

Although the three programs use different constructor implementations, they are based on the same scenario and UML class structure.

---

## 2. Project Files

The project consists of the following files:

### `ZafaroniFikri_UML_OOPAssignment1.pdf`

This file contains the assignment scenario and the UML class diagram used as the basis for the C++ implementations.

The UML describes the structure of the `Guru` class, including:

* Attributes
* Access modifiers
* Member functions
* Constructor
* Relationships between the different components of the class

---

### `ZafaroniFikriAlfatta_Assignment1A_OOP.cpp`

This is **Version A**, which implements the `Guru` class using a **default constructor**.

The object is created without passing initialization parameters to the constructor.

Example:

```cpp
Guru guru1;
```

The attributes are assigned separately within the program.

This version demonstrates the basic behavior of a default constructor.

---

### `ZafaroniFikriAlfatta_Assignment1B_OOP.cpp`

This is **Version B**, which implements the `Guru` class using a **parameterized constructor**.

The constructor receives values as parameters and assigns them to the object's attributes.

Example:

```cpp
Guru guru1("198609262015051001", "Zafaroni Fikri Alfatta", "Sekolah Rakyat");
```

The constructor then performs assignments such as:

```cpp
nip = n;
nama = N;
namaSekolah = ns;
```

This version demonstrates how an object can be created with initial values provided directly during object construction.

---

### `ZafaroniFikriAlfatta_Assignment1C_OOP.cpp`

This is **Version C**, which implements the `Guru` class using a **parameterized constructor with an initialization list**.

Example:

```cpp
Guru(string n, string N, string ns)
    : nip(n), nama(N), namaSekolah(ns)
{
    // Constructor body
}
```

Instead of assigning values inside the constructor body, the attributes are initialized directly using the initialization list.

This demonstrates the C++ initialization-list approach to constructing objects.

---

## 3. Class Structure

All three implementations are based on the same `Guru` class.

The class contains the following attributes:

* `nip` – the teacher's identification number.
* `nama` – the teacher's name.
* `namaSekolah` – the teacher's school name.

The class also contains the following member functions:

* `validasiNIP()` – a private function intended to validate the teacher's NIP.
* `tampilkanProfil()` – a public function used to display the teacher's information.

The access modifiers are:

```text
private:
    nip
    validasiNIP()

protected:
    nama

public:
    namaSekolah
    tampilkanProfil()
    constructor
```

Because `validasiNIP()` is declared as `private`, it cannot be directly called from `main()`.

However, it can be accessed by other member functions of the `Guru` class, including the constructor.

---

## 4. Comparison of the Three Implementations

### A. Default Constructor

The default constructor does not receive any parameters.

General structure:

```cpp
Guru() {
    // Constructor body
}
```

The object is created without providing attribute values directly to the constructor.

---

### B. Parameterized Constructor

The parameterized constructor receives values when the object is created.

General structure:

```cpp
Guru(string n, string N, string ns) {
    nip = n;
    nama = N;
    namaSekolah = ns;
}
```

The values are assigned to the class attributes inside the constructor body.

---

### C. Initialization List Constructor

The initialization-list constructor also receives parameters, but initializes the attributes before entering the constructor body.

General structure:

```cpp
Guru(string n, string N, string ns)
    : nip(n), nama(N), namaSekolah(ns)
{
    // Constructor body
}
```

This is different from Version B in terms of implementation, but the constructor's parameters and resulting object structure are the same.

---

## 5. Important Difference Between B and C

Versions B and C may produce the same result when the program is executed, but they initialize the attributes differently.

### Version B – Assignment

```cpp
Guru(string n, string N, string ns) {
    nip = n;
    nama = N;
    namaSekolah = ns;
}
```

The attributes are assigned values inside the constructor body.

### Version C – Initialization List

```cpp
Guru(string n, string N, string ns)
    : nip(n), nama(N), namaSekolah(ns)
{
}
```

The attributes are initialized directly before the constructor body begins.

An initialization list is particularly important when working with `const` attributes, references, or objects that do not have a default constructor.

---

## 6. Access Modifier Demonstration

The project also demonstrates the effect of access modifiers in C++.

For example:

```cpp
guru1.tampilkanProfil();
```

is allowed because `tampilkanProfil()` is `public`.

Meanwhile:

```cpp
guru1.validasiNIP();
```

is not allowed because `validasiNIP()` is `private`.

The constructor itself can access `validasiNIP()` because the constructor is a member of the `Guru` class.

Therefore, the constructor could legally contain:

```cpp
validasiNIP();
```

while `main()` cannot directly call the same function.

---

## 7. Expected Program Behavior

When the program is executed, a `Guru` object is created according to the constructor implementation of the selected version.

The program then displays the teacher's profile through the public `tampilkanProfil()` function.

The displayed information includes:

```text
=========== Data Guru ===========
NIP: 198609262015051001
Nama: Zafaroni Fikri Alfatta
Nama Sekolah: Sekolah Rakyat
```

The exact output may vary depending on the implementation of each version.

---

## 8. Purpose of the Assignment

The main purpose of this project is to demonstrate an understanding of:

1. Classes and objects in C++.
2. Constructors.
3. Default constructors.
4. Parameterized constructors.
5. Constructor initialization lists.
6. Access modifiers (`private`, `protected`, and `public`).
7. Member functions.
8. Object creation and initialization.
9. Translating a UML class diagram into C++ code.

The three C++ files intentionally represent different approaches to constructing the same `Guru` object so that the differences between constructor implementations can be observed and compared.

---

## 9. File Summary

```text
ZafaroniFikri_UML_OOPAssignment1.pdf
    └── Assignment scenario and UML class diagram

ZafaroniFikriAlfatta_Assignment1A_OOP.cpp
    └── Version A: Default Constructor

ZafaroniFikriAlfatta_Assignment1B_OOP.cpp
    └── Version B: Parameterized Constructor
        └── Attribute assignment inside constructor body

ZafaroniFikriAlfatta_Assignment1C_OOP.cpp
    └── Version C: Parameterized Constructor
        └── Attribute initialization using initialization list
```

---

## 10. Conclusion

This project implements the `Guru` class described in the provided UML diagram in three different C++ versions.

Version A demonstrates the use of a default constructor, Version B demonstrates a parameterized constructor using assignment statements, and Version C demonstrates a parameterized constructor using an initialization list.

All three implementations follow the same basic class design while demonstrating different approaches to object construction and attribute initialization.
