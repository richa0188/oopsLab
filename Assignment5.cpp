//1.
#include <iostream>
using namespace std;

class Print {
public:
    void display(int a) {
        cout << "Integer: " << a << endl;
    }

    void display(double b) {
        cout << "Double: " << b << endl;
    }

    void display(string c) {
        cout << "String: " << c << endl;
    }
};

int main() {
    Print p;

    p.display(10);
    p.display(12.5);
    p.display("Hello");

    return 0;
}

//2.

#include <iostream>
using namespace std;

class Area {
public:
    void calculate(int side) {
        cout << "Area of Square: " << side * side << endl;
    }

    void calculate(int length, int breadth) {
        cout << "Area of Rectangle: " << length * breadth << endl;
    }

    void calculate(double radius) {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

int main() {
    Area a;

    a.calculate(5);
    a.calculate(4, 6);
    a.calculate(3.0);

    return 0;
}

//3.

#include <iostream>
using namespace std;

class Calculator {
public:
    int sum(int a, int b) {
        return a + b;
    }

    int sum(int a, int b, int c) {
        return a + b + c;
    }

    double sum(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << "Sum of two integers: " << c.sum(10, 20) << endl;

    cout << "Sum of three integers: " << c.sum(10, 20, 30) << endl;

    cout << "Sum of two decimal numbers: " << c.sum(2.5, 3.5) << endl;

    return 0;
}

//4.

#include <iostream>
using namespace std;

class Result {
public:
    void result(int a) {
        cout << "Marks in one subject: " << a << endl;
    }

    void result(int a, int b) {
        cout << "Average of two subjects: " << (a + b) / 2.0 << endl;
    }

    void result(int a, int b, int c) {
        cout << "Average of three subjects: " << (a + b + c) / 3.0 << endl;
    }
};

int main() {
    Result r;

    r.result(80);
    r.result(80, 90);
    r.result(80, 90, 70);

    return 0;
}

//5.

#include <iostream>
using namespace std;

class Maximum {
public:
    int findMax(int a, int b) {
        if(a > b)
            return a;
        else
            return b;
    }

    int findMax(int a, int b, int c) {
        if(a > b && a > c)
            return a;
        else if(b > c)
            return b;
        else
            return c;
    }

    double findMax(double a, double b) {
        if(a > b)
            return a;
        else
            return b;
    }
};

int main() {
    Maximum m;

    cout << "Maximum of two integers: " << m.findMax(10, 20) << endl;

    cout << "Maximum of three integers: " << m.findMax(10, 30, 20) << endl;

    cout << "Maximum of two decimal numbers: " << m.findMax(5.5, 3.5) << endl;

    return 0;
}

//6.

#include <iostream>
using namespace std;

class Bill {
public:
    double calculateBill(int quantity, double price) {
        return quantity * price;
    }

    double calculateBill(int q1, double p1, int q2, double p2) {
        return (q1 * p1) + (q2 * p2);
    }

    double calculateBill(double amount, double discount) {
        return amount - (amount * discount / 100);
    }
};

int main() {
    Bill b;

    cout << "Bill for one item: "
         << b.calculateBill(2, 100.0) << endl;

    cout << "Bill for two items: "
         << b.calculateBill(2, 100.0, 3, 50.0) << endl;

    cout << "Bill after discount: "
         << b.calculateBill(500.0, 10.0) << endl;

    return 0;
}


