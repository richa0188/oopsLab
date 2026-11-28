// // // // //1.
// // // // #include <iostream>
// // // // using namespace std;

// // // // class Person
// // // // {
// // // // protected:
// // // //     string name;
// // // //     int age;

// // // // public:
// // // //     void acceptPerson()
// // // //     {
// // // //         cout << "Enter Name: ";
// // // //         cin >> name;

// // // //         cout << "Enter Age: ";
// // // //         cin >> age;
// // // //     }

// // // //     void displayPerson()
// // // //     {
// // // //         cout << "Name: " << name << endl;
// // // //         cout << "Age: " << age << endl;
// // // //     }
// // // // };

// // // // class Student : public Person
// // // // {
// // // // private:
// // // //     int rollNo;
// // // //     string course;

// // // // public:
// // // //     void acceptStudent()
// // // //     {
// // // //         acceptPerson();

// // // //         cout << "Enter Roll Number: ";
// // // //         cin >> rollNo;

// // // //         cout << "Enter Course: ";
// // // //         cin >> course;
// // // //     }

// // // //     void displayStudent()
// // // //     {
// // // //         displayPerson();

// // // //         cout << "Roll Number: " << rollNo << endl;
// // // //         cout << "Course: " << course << endl;
// // // //     }
// // // // };

// // // // int main()
// // // // {
// // // //     Student s;

// // // //     s.acceptStudent();
// // // //     cout << "\nStudent Details:\n";
// // // //     s.displayStudent();

// // // //     return 0;
// // // // }

// // // //2.
// // // #include <iostream>
// // // using namespace std;

// // // class Person
// // // {
// // // protected:
// // //     string name;

// // // public:
// // //     void acceptPerson()
// // //     {
// // //         cout << "Enter Name: ";
// // //         cin >> name;
// // //     }

// // //     void displayPerson()
// // //     {
// // //         cout << "Name: " << name << endl;
// // //     }
// // // };

// // // class Employee : public Person
// // // {
// // // protected:
// // //     int employeeID;

// // // public:
// // //     void acceptEmployee()
// // //     {
// // //         acceptPerson();

// // //         cout << "Enter Employee ID: ";
// // //         cin >> employeeID;
// // //     }

// // //     void displayEmployee()
// // //     {
// // //         displayPerson();

// // //         cout << "Employee ID: " << employeeID << endl;
// // //     }
// // // };

// // // class Manager : public Employee
// // // {
// // // private:
// // //     string department;

// // // public:
// // //     void acceptManager()
// // //     {
// // //         acceptEmployee();

// // //         cout << "Enter Department: ";
// // //         cin >> department;
// // //     }

// // //     void displayManager()
// // //     {
// // //         displayEmployee();

// // //         cout << "Department: " << department << endl;
// // //     }
// // // };
// // // int main()
// // // {
// // //     Manager m;

// // //     m.acceptManager();

// // //     cout << "\nManager Details:\n";
// // //     m.displayManager();

// // //     return 0;
// // // }
// // //3.
// // #include <iostream>
// // using namespace std;

// // class Academic
// // {
// // protected:
// //     int marks;

// // public:
// //     void acceptAcademic()
// //     {
// //         cout << "Enter Academic Marks: ";
// //         cin >> marks;
// //     }

// //     void displayAcademic()
// //     {
// //         cout << "Academic Marks: " << marks << endl;
// //     }
// // };

// // class Sports
// // {
// // protected:
// //     int sportsScore;

// // public:
// //     void acceptSports()
// //     {
// //         cout << "Enter Sports Score: ";
// //         cin >> sportsScore;
// //     }

// //     void displaySports()
// //     {
// //         cout << "Sports Score: " << sportsScore << endl;
// //     }
// // };

// // class Result : public Academic, public Sports
// // {
// // private:
// //     int total;
// // public:
// //     void calculateResult()
// //     {
// //         total = marks + sportsScore;
// //     }
// //     void displayResult()
// //     {
// //         displayAcademic();
// //         displaySports();
// //         cout << "Total Score: " << total << endl;
// //     }
// // };

// // int main()
// // {
// //     Result r;
// //     r.acceptAcademic();
// //     r.acceptSports();
// //     r.calculateResult();
// //     cout << "\nResult:\n";
// //     r.displayResult();
// //     return 0;
// // }

// //4.
// #include <iostream>
// using namespace std;
// class Vehicle
// {
// protected:
//     string brand;
//     string model;

// public:
//     void acceptVehicle()
//     {
//         cout << "Enter Brand: ";
//         cin >> brand;

//         cout << "Enter Model: ";
//         cin >> model;
//     }

//     void displayVehicle()
//     {
//         cout << "Brand: " << brand << endl;
//         cout << "Model: " << model << endl;
//     }
// };

// class Car : public Vehicle
// {
// private:
//     int numberOfDoors;

// public:
//     void acceptCar()
//     {
//         acceptVehicle();

//         cout << "Enter Number of Doors: ";
//         cin >> numberOfDoors;
//     }

//     void displayCar()
//     {
//         displayVehicle();

//         cout << "Number of Doors: " << numberOfDoors << endl;
//     }
// };

// class Bike : public Vehicle
// {
// private:
//     int engineCapacity;

// public:
//     void acceptBike()
//     {
//         acceptVehicle();

//         cout << "Enter Engine Capacity: ";
//         cin >> engineCapacity;
//     }

//     void displayBike()
//     {
//         displayVehicle();

//         cout << "Engine Capacity: " << engineCapacity << " CC" << endl;
//     }
// };

// int main()
// {
//     Car c;
//     Bike b;

//     cout << "Enter Car Details:\n";
//     c.acceptCar();

//     cout << "\nEnter Bike Details:\n";
//     b.acceptBike();

//     cout << "\n Car Details \n";
//     c.displayCar();

//     cout << "\n Bike Details\n";
//     b.displayBike();

//     return 0;
// }

// 5.
#include <iostream>
using namespace std;

class College
{
protected:
    string collegeName;

public:
    College(string name)
    {
        collegeName = name;
        cout << "College Constructor Called" << endl;
    }

    void displayCollege()
    {
        cout << "College Name: " << collegeName << endl;
    }
};

class Department : public College
{
private:
    string departmentName;

public:
    Department(string cName, string dName) : College(cName)
    {
        departmentName = dName;
        cout << "Department Constructor Called" << endl;
    }

    void displayDepartment()
    {
        displayCollege();
        cout << "Department Name: " << departmentName << endl;
    }
};

int main()
{
    Department d("Thapar University", "Computer Science");

    cout << "\nDetails:\n";
    d.displayDepartment();

    return 0;
}
