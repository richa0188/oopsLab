//1.

#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if(b == 0) {
            throw b;
        }

        cout << "Division = " << a / b << endl;
    }
    catch(int x) {
        cout << "Error: Cannot divide by zero";
    }

    return 0;
}

//2.

#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    try {
        if(age < 0) {
            throw age;
        }

        cout << "Age = " << age << endl;
    }
    catch(int x) {
        cout << "Error: Age cannot be negative";
    }

    return 0;
}

//3.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    try {
        if(n < 0) {
            throw 1;
        }
        else if(n > 100) {
            throw 2;
        }

        cout << "Valid number: " << n << endl;
    }
    catch(int x) {
        if(x == 1) {
            cout << "Error: Number is negative";
        }
        else if(x == 2) {
            cout << "Error: Number is greater than 100";
        }
    }

    return 0;
}

//4.

#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;

    cout << "Enter index (0 to 4): ";
    cin >> index;

    try {
        if(index < 0 || index >= 5) {
            throw index;
        }

        cout << "Element = " << arr[index] << endl;
    }
    catch(int x) {
        cout << "Error: Invalid array index";
    }

    return 0;
}

//5.

#include <iostream>
using namespace std;

class LibraryAccount {
    int availableBooks;

public:
    LibraryAccount(int b) {
        availableBooks = b;
    }

    void issueBook(int amount) {
        try {
            if(amount > availableBooks) {
                throw amount;
            }

            availableBooks = availableBooks - amount;

            cout << "Books issued successfully" << endl;
            cout << "Available books: " << availableBooks << endl;
        }
        catch(int x) {
            cout << "Error: Not enough books available";
        }
    }
};

int main() {
    LibraryAccount l(10);

    l.issueBook(12);

    return 0;
}

//6.

#include <iostream>
using namespace std;

class Student {
    int marks[5];

public:
    void inputMarks() {
        int sum = 0;

        try {
            cout << "Enter marks of 5 subjects: ";

            for(int i = 0; i < 5; i++) {
                cin >> marks[i];

                if(marks[i] < 0 || marks[i] > 100) {
                    throw marks[i];
                }

                sum = sum + marks[i];
            }

            cout << "Average = " << sum / 5.0 << endl;
        }
        catch(int x) {
            cout << "Error: Invalid marks " << x << endl;
            cout << "Marks must be between 0 and 100";
        }
    }
};

int main() {
    Student s;

    s.inputMarks();

    return 0;
}
