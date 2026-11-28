//1.

#include <iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Current month is October" << endl;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << "Next month will be November" << endl;
    }
};

int main() {
    Base b;
    Derived d;

    b.show();
    d.show();

    return 0;
}

//2.

#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal *ptr;

    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    return 0;
}

//3.

#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of Shape" << endl;
    }
};

class Rectangle : public Shape {
    int length, breadth;

public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

class Circle : public Shape {
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    void area() {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

int main() {
    Shape *ptr;

    Rectangle r(5, 4);
    Circle c(3);

    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}

//4.

#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    float basicSalary;

public:
    Employee(string n, float s) {
        name = n;
        basicSalary = s;
    }

    virtual void calculateSalary() {
        cout << "Employee Salary" << endl;
    }
};

class PermanentEmployee : public Employee {
public:
    PermanentEmployee(string n, float s) : Employee(n, s) {}

    void calculateSalary() {
        cout << "Permanent Employee: " << name << endl;
        cout << "Salary: " << basicSalary + 5000 << endl;
    }
};

class ContractEmployee : public Employee {
public:
    ContractEmployee(string n, float s) : Employee(n, s) {}

    void calculateSalary() {
        cout << "Contract Employee: " << name << endl;
        cout << "Salary: " << basicSalary + 2000 << endl;
    }
};

int main() {
    Employee *ptr;

    PermanentEmployee p("Rahul", 30000);
    ContractEmployee c("Aman", 20000);

    ptr = &p;
    ptr->calculateSalary();

    ptr = &c;
    ptr->calculateSalary();

    return 0;
}

//5.

#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void displayInfo() {
        cout << "Vehicle Information" << endl;
    }
};

class Car : public Vehicle {
public:
    void displayInfo() {
        cout << "Car: 4 wheels" << endl;
    }
};

class Bike : public Vehicle {
public:
    void displayInfo() {
        cout << "Bike: 2 wheels" << endl;
    }
};

class Bus : public Vehicle {
public:
    void displayInfo() {
        cout << "Bus: 6 wheels" << endl;
    }
};

int main() {
    Vehicle *ptr;

    Car c;
    Bike b;
    Bus bus;

    ptr = &c;
    ptr->displayInfo();

    ptr = &b;
    ptr->displayInfo();

    ptr = &bus;
    ptr->displayInfo();

    return 0;
}
//6.

#include <iostream>
using namespace std;

class Person {
public:
    virtual ~Person() {
        cout << "Person Destructor Called" << endl;
    }
};

class Student : public Person {
public:
    ~Student() {
        cout << "Student Destructor Called" << endl;
    }
};

int main() {
    Person *ptr = new Student();

    delete ptr;

    return 0;
}
