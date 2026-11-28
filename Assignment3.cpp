// // // // //1.
// // // // #include <iostream>
// // // // using namespace std;

// // // // class Student
// // // // {
// // // // private:
// // // //     string name;
// // // //     int marks;

// // // // public:
// // // //     Student(string n, int m)
// // // //     {
// // // //         name = n;
// // // //         marks = m;
// // // //     }

// // // //     friend void display(Student s);
// // // // };

// // // // void display(Student s)
// // // // {
// // // //     cout << "Name: " << s.name << endl;
// // // //     cout << "Marks: " << s.marks << endl;
// // // // }

// // // // int main()
// // // // {
// // // //     Student s1("Riya", 85);

// // // //     display(s1);

// // // //     return 0;
// // // // }

// // // //2.
// // // #include <iostream>
// // // using namespace std;

// // // class Number
// // // {
// // // private:
// // //     int a, b;

// // // public:
// // //     Number(int x, int y)
// // //     {
// // //         a = x;
// // //         b = y;
// // //     }

// // //     friend void calculateSum(Number n);
// // // };

// // // void calculateSum(Number n)
// // // {
// // //     cout << "Sum = " << n.a + n.b << endl;
// // // }

// // // int main()
// // // {
// // //     Number n1(10, 20);

// // //     calculateSum(n1);

// // //     return 0;
// // // }

// // //3.
// // #include <iostream>
// // using namespace std;

// // class Employee
// // {
// // private:
// //     int salary;

// // public:
// //     Employee(int s)
// //     {
// //         salary = s;
// //     }

// //     friend void compareSalary(Employee e1, Employee e2);
// // };

// // void compareSalary(Employee e1, Employee e2)
// // {
// //     if (e1.salary > e2.salary)
// //     {
// //         cout << "Higher Salary = " << e1.salary << endl;
// //     }
// //     else if (e2.salary > e1.salary)
// //     {
// //         cout << "Higher Salary = " << e2.salary << endl;
// //     }
// //     else
// //     {
// //         cout << "Both salaries are equal." << endl;
// //     }
// // }

// // int main()
// // {
// //     Employee e1(40000);
// //     Employee e2(55000);

// //     compareSalary(e1, e2);

// //     return 0;
// // }

// //4.
// #include <iostream>
// using namespace std;

// class Student
// {
// private:
//     static int count;

// public:
//     Student()
//     {
//         count++;
//     }

//     static void displayCount()
//     {
//         cout << "Total objects created = " << count << endl;
//     }
// };

// int Student::count = 0;

// int main()
// {
//     Student s1;
//     Student s2;
//     Student s3;

//     Student::displayCount();

//     return 0;
// }

//5.
#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNo;
    double balance;

    static int totalAccounts;

public:
    
    BankAccount(int accNo, double bal)
    {
        accountNo = accNo;
        balance = bal;
        totalAccounts++;
    }

    
    friend void displayAccount(BankAccount b);

    static void displayTotalAccounts()
    {
        cout << "Total Accounts = " << totalAccounts << endl;
    }
};

int BankAccount::totalAccounts = 0;

void displayAccount(BankAccount b)
{
    cout << "Account Number: " << b.accountNo << endl;
    cout << "Balance: " << b.balance << endl;
}

int main()
{
    BankAccount b1(101, 5000);
    BankAccount b2(102, 7500);
    BankAccount b3(103, 10000);

    cout << "Account 1:" << endl;
    displayAccount(b1);

    cout << "\nAccount 2:" << endl;
    displayAccount(b2);

    cout << "\nAccount 3:" << endl;
    displayAccount(b3);

    cout << endl;

    BankAccount::displayTotalAccounts();

    return 0;
}