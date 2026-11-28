//1.

#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b) {
    if(a > b)
        return a;
    else
        return b;
}

int main() {
    cout << "Maximum Integer: " << maximum(10, 20) << endl;

    cout << "Maximum Float: " << maximum(5.5, 3.5) << endl;

    return 0;
}

//2.

#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;

    cout << "Before swapping: " << x << " " << y << endl;

    swapValues(x, y);

    cout << "After swapping: " << x << " " << y << endl;

    char a = 'A', b = 'B';

    cout << "Before swapping: " << a << " " << b << endl;

    swapValues(a, b);

    cout << "After swapping: " << a << " " << b << endl;

    return 0;
}

//3.

#include <iostream>
using namespace std;

template <class T>
class Calculator {
    T a, b;

public:
    Calculator(T x, T y) {
        a = x;
        b = y;
    }

    void add() {
        cout << "Addition: " << a + b << endl;
    }

    void subtract() {
        cout << "Subtraction: " << a - b << endl;
    }

    void multiply() {
        cout << "Multiplication: " << a * b << endl;
    }

    void divide() {
        if(b != 0)
            cout << "Division: " << a / b << endl;
        else
            cout << "Cannot divide by zero" << endl;
    }
};

int main() {
    Calculator<float> c(20, 10);

    c.add();
    c.subtract();
    c.multiply();
    c.divide();

    return 0;
}

//4.

#include <iostream>
using namespace std;

template <class T>
class ArrayOperations {
    T arr[5];

public:
    void input() {
        cout << "Enter 5 elements: ";

        for(int i = 0; i < 5; i++) {
            cin >> arr[i];
        }
    }

    void display() {
        cout << "Array elements: ";

        for(int i = 0; i < 5; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    void largest() {
        T max = arr[0];

        for(int i = 1; i < 5; i++) {
            if(arr[i] > max) {
                max = arr[i];
            }
        }

        cout << "Largest element: " << max << endl;
    }
};

int main() {
    ArrayOperations<int> a;

    a.input();
    a.display();
    a.largest();

    return 0;
}

//5.

#include <iostream>
#include <string>
using namespace std;

template <class T1, class T2>
class Pair {
    T1 first;
    T2 second;

public:
    Pair(T1 a, T2 b) {
        first = a;
        second = b;
    }

    void display() {
        cout << "First value: " << first << endl;
        cout << "Second value: " << second << endl;
    }
};

int main() {
    Pair<int, string> p(10, "Hello");

    p.display();

    return 0;
}

//6.

#include <iostream>
using namespace std;

template <class T>
class Stack {
    T arr[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        if(top == 4) {
            cout << "Stack Overflow" << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " pushed" << endl;
        }
    }

    void pop() {
        if(top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << arr[top] << " popped" << endl;
            top--;
        }
    }

    void display() {
        if(top == -1) {
            cout << "Stack is empty" << endl;
        }
        else {
            cout << "Stack elements: ";

            for(int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.pop();

    s.display();

    return 0;
}
