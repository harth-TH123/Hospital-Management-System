Hospital Management System
Project Description
The Hospital Management System is a simple C++ application developed using Object-Oriented Programming (OOP) concepts. The system allows users to manage patients and doctors in a hospital through a menu-driven interface.

Features
Add a new patient.
Display all patients.
Add a new doctor.
Display all doctors.
Prevent duplicate Patient IDs.
Prevent duplicate Doctor IDs.
Simple console-based user interface.
OOP Concepts Applied
1. Classes and Objects
The project uses several classes:

Person

Patient

Doctor

Hospital

2. Encapsulation
Data members are declared as private and accessed through public member functions.

3. Constructors and Destructors
Each class includes constructors and destructors for object initialization and cleanup.

4. Inheritance
The Patient and Doctor classes inherit from the Person class.

class Patient : public Person

class Doctor : public Person

5. Function Overloading
The Hospital class contains overloaded functions:

addPatient(...)

addDoctor(...)

6. Function Overriding
The displayInfo() function is redefined in both Patient and Doctor classes.

7. Access Modifiers
8. 
The project uses:


private

protected

public

Project Structure

Hospital-Management-System
│

├── main.cpp

└── README.md
