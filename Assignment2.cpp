//1.
// #include <iostream>
// using namespace std;

// class Student {
// private:
//     string name;
//     int rollNo;

// public:
//     Student() {
//         name = "Richa";
//         rollNo = 101;
//     }

//     void display() {
//         cout << "Student Name: " << name << endl;
//         cout << "Roll No: " << rollNo << endl;
//     }
// };

// int main() {
//     Student s;

//     s.display();

//     return 0;
// }


//2.
// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     float length;
//     float breadth;

// public:
//     Rectangle(float l, float b) {
//         length = l;
//         breadth = b;
//     }

//     void displayArea() {
//         float area = length * breadth;

//         cout << "Area of Rectangle: " << area << endl;
//     }
// };

// int main() {
//     Rectangle r(10, 5);

//     r.displayArea();

//     return 0;
// }

//3.
// #include <iostream>
// using namespace std;

// class Employee {
// private:
//     string name;
//     int id;
//     float salary;

// public:
//     Employee(string n, int i, float s) {
//         name = n;
//         id = i;
//         salary = s;
//     }

//     void display() {
//         cout << "Employee Name: " << name << endl;
//         cout << "Employee ID: " << id << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };

// int main() {
//     Employee e("Richa", 101, 50000);

//     e.display();

//     return 0;
// }

//4.
// #include <iostream>
// using namespace std;

// class Box {
// private:
//     float length;
//     float width;
//     float height;

// public:

    
//     Box() {
//         length = 1;
//         width = 1;
//         height = 1;
//     }

    
//     Box(float l, float w, float h) {
//         length = l;
//         width = w;
//         height = h;
//     }

//     void displayVolume() {
//         float volume = length * width * height;

//         cout << "Volume: " << volume << endl;
//     }
// };

// int main() {

    
//     Box b1;

//     cout << "Using Default Constructor:" << endl;
//     b1.displayVolume();
//     Box b2(10, 5, 2);
//     cout << "Using Parameterized Constructor:" << endl;
//     b2.displayVolume();

//     return 0;
// }

//5.
// #include <iostream>
// using namespace std;

// class Student {
// private:
//     string name;
//     int rollNo;
//     float cgpa;

// public:

//     // Default constructor
//     Student() {
//         name = "Unknown";
//         rollNo = 0;
//         cgpa = 0;
//     }

//     // Constructor with name and roll number
//     Student(string n, int r) {
//         name = n;
//         rollNo = r;
//         cgpa = 0;
//     }

//     // Constructor with name, roll number and CGPA
//     Student(string n, int r, float c) {
//         name = n;
//         rollNo = r;
//         cgpa = c;
//     }

//     void display() {
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollNo << endl;
//         cout << "CGPA: " << cgpa << endl;
//         cout << endl;
//     }
// };

// int main() {

//     Student s1;
//     Student s2("Richa", 101);
//     Student s3("Richa", 102, 8.5);

//     cout << "Object 1:" << endl;
//     s1.display();

//     cout << "Object 2:" << endl;
//     s2.display();

//     cout << "Object 3:" << endl;
//     s3.display();

//     return 0;
// }

// //6.
// #include <iostream>
// using namespace std;

// class Complex {
// private:
//     int real;
//     int imaginary;

// public:
//     Complex() {
//         real = 0;
//         imaginary = 0;
//     }
//     Complex(int r, int i) {
//         real = r;
//         imaginary = i;
//     }

//     void display() {
//         cout << real << " + " << imaginary << "i" << endl;
//     }
// };

// int main() {

//     Complex c1;
//     Complex c2(5, 3);

//     cout << "Using Default Constructor: ";
//     c1.display();

//     cout << "Using Parameterized Constructor: ";
//     c2.display();

//     return 0;
// }

// //7.
// #include <iostream>
// using namespace std;

// class Demo {
// public:


//     Demo() {
//         cout << "Constructor called" << endl;
//     }

    
//     ~Demo() {
//         cout << "Destructor called" << endl;
//     }
// };

// int main() {

//     cout << "Creating objects..." << endl;

//     Demo d1;
//     Demo d2;
//     Demo d3;

//     cout << "Inside main function" << endl;

//     return 0;
// }

//8.
#include <iostream>
using namespace std;

class Demo {
public:

    Demo() {
        cout << "Constructor called" << endl;
    }

    ~Demo() {
        cout << "Destructor called" << endl;
    }
};

void createObjects() {

    cout << "\nInside separate function" << endl;

    Demo d3;
    Demo d4;

    cout << "Leaving separate function" << endl;
}

int main() {

    cout << "Inside main function" << endl;

    Demo d1;
    Demo d2;

    createObjects();

    cout << "Back in main function" << endl;

    return 0;
}