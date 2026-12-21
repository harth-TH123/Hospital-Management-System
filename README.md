hospital management system
1.project title and description

project title: hospital management system

the hospital management system is a simple c++ console-based application developed using object oriented programming (OOP) concepts

the system allows users to add and display patient and doctor information through a menu driven interface it also prevents duplicate patient IDs and doctor IDs

2.project objectives

the main objectives of this project are:

develop a simple hospital management system using c++
apply object oriented programming concepts
store and manage patient and doctor information
prevent duplicate patient and doctor IDs
provide a simple and clear user interface
practice inheritance encapsulation polymorphism and function overloading
3.(OOP) concepts applied
1. classes and objects

the project contains four classes:

Person
Patient
Doctor
Hospital

objects are created to store and manage patient and doctor information

2. encapsulation

data members are declared using private and protected access modifiers

public member functions provide access to selected data

3. constructors and destructors

the Person Patient and Doctor classes contain default and parameterized constructors for object initialization

these classes also have destructors and the Person class uses a virtual destructor

4. inheritance

the Patient and Doctor classes inherit from the Person class

class Patient : public Person
class Doctor : public Person

5. polymorphism and function overriding

the displayInfo() function is declared as virtual in the Person class

the Patient and Doctor classes override this function using override

this supports polymorphism although the current program does not demonstrate runtime polymorphism through a base class pointer or reference

6. function overloading

the Hospital class contains overloaded functions:

addPatient()
addDoctor()

these functions have different parameter lists

7. access modifiers

the project uses three access modifiers:

private
protected
public
4.instructions for compiling and running

step 1: save the source code as main.cpp

step 2: open a terminal in the project folder

step 3: compile the program using a c++ compiler:

g++ -std=c++11 main.cpp -o hospital

step 4: Run the program

for windows:

.\hospital.exe

step 5: select an option from the menu:

Add Patient
Show Patients
Add Doctor
Show Doctors
Exit
