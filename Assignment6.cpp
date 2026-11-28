//1.

#include <iostream>
using namespace std;

class Counter {
    int count;

public:
    Counter() {
        count = 5;
    }

    void operator++() {
        count++;
    }

    void display() {
        cout << "Count = " << count << endl;
    }
};

int main() {
    Counter c;

    cout << "Before increment: ";
    c.display();

    ++c;

    cout << "After increment: ";
    c.display();

    return 0;
}

//2.

#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number() {
        value = 10;
    }

    void operator--() {
        value--;
    }

    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n;

    cout << "Before decrement: ";
    n.display();

    --n;

    cout << "After decrement: ";
    n.display();

    return 0;
}

//3.

#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int v) {
        value = v;
    }

    Number operator+(Number obj) {
        Number temp(0);
        temp.value = value + obj.value;
        return temp;
    }

    void display() {
        cout << "Sum = " << value << endl;
    }
};

int main() {
    Number n1(10), n2(20);

    Number n3 = n1 + n2;

    n3.display();

    return 0;
}

//4.

#include <iostream>
using namespace std;

class Number {
    int value;

public:
    Number(int v) {
        value = v;
    }

    Number operator+(Number obj) {
        Number temp(0);
        temp.value = value + obj.value;
        return temp;
    }

    Number operator-(Number obj) {
        Number temp(0);
        temp.value = value - obj.value;
        return temp;
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Number n1(20), n2(10);

    Number n3 = n1 + n2;
    Number n4 = n1 - n2;

    cout << "Addition: ";
    n3.display();

    cout << "Subtraction: ";
    n4.display();

    return 0;
}

//5.

#include <iostream>
using namespace std;

class Complex {
    int real, imaginary;

public:
    Complex(int r, int i) {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex obj) {
        Complex temp(0, 0);

        temp.real = real + obj.real;
        temp.imaginary = imaginary + obj.imaginary;

        return temp;
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4), c2(2, 5);

    Complex c3 = c1 + c2;

    cout << "First number: ";
    c1.display();

    cout << "Second number: ";
    c2.display();

    cout << "Result: ";
    c3.display();

    return 0;
}

//6.

#include <iostream>
using namespace std;

class Student {
    float cgpa;

public:
    Student(float c) {
        cgpa = c;
    }

    bool operator==(Student obj) {
        return cgpa == obj.cgpa;
    }

    bool operator>(Student obj) {
        return cgpa > obj.cgpa;
    }
};

int main() {
    Student s1(8.5), s2(9.0);

    if(s1 == s2) {
        cout << "Both students have same CGPA" << endl;
    }
    else {
        cout << "Both students have different CGPA" << endl;
    }

    if(s1 > s2) {
        cout << "First student has higher CGPA";
    }
    else if(s2 > s1) {
        cout << "Second student has higher CGPA";
    }
    else {
        cout << "Both have equal CGPA";
    }

    return 0;
}
