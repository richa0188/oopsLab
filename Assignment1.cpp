//  //1.
// #include <iostream>
// using namespace std;

// int main() {

//     cout << "Hello World";

    
//     cout << "\nThis is a new line";


//     cout << "\tThis is after a tab";

    
//     cout << "\a";

    
//     cout << "\rHello";

    
//     cout << endl << "This is another new line";

//     return 0;
// }
// 2.

// #include <iostream>
// using namespace std;

// int main() {

//     float celsius, fahrenheit;

//     cout << "Enter temperature in Celsius: ";
//     cin >> celsius;

//     fahrenheit = (9 * celsius) / 5 + 32;

//     cout << "Temperature in Fahrenheit:"<< fahrenheit;

//     return 0;
//}

//3.
// #include <iostream>
// using namespace std;

// int main() {

//     cout << "For loop with initialization:" << endl;

//     for (int i = 0; i < 10; i++) {
//         cout << i << " ";
//     }

//     cout << endl;
//     cout << "For loop without initialization:" << endl;

//     int i = 0;

//     for (; i < 10; i++) {
//         cout << i << " ";
//     }

//     cout << endl;
//     cout << "For loop without increment:" << endl;

//     i = 0;

//     for (; i < 10;) {
//         cout << i << " ";
//         i++;
//     }

//     cout << endl;

//     cout << "While loop:" << endl;

//     i = 0;

//     while (i < 10) {
//         cout << i << " ";
//         i++;
//     }

//     cout << endl;
//  cout << "While loop with false condition:" << endl;

//     i = 10;

//     while (i < 10) {
//         cout << i << " ";
//         i++;
//     }

//     cout << endl;
//     cout << "Do-while loop:" << endl;

//     i = 0;

//     do {
//         cout << i << " ";
//         i++;
//     } while (i < 10);

//     cout << endl;
//     cout << "Do-while with false condition:" << endl;

//     i = 10;

//     do {
//         cout << i << " ";
//         i++;
//     } while (i < 10);

//     cout << endl;

//     return 0;
// }

 

//4.
// #include <iostream>
// #include <string>
// using namespace std;

// struct Student {

//     string name;
//     int rollNo;
//     string degree;
//     string hostel;
//     float currentCGPA;

//     void addDetails() {
//         cout << "Enter Name: ";
//         cin >> name;

//         cout << "Enter Roll No: ";
//         cin >> rollNo;

//         cout << "Enter Degree: ";
//         cin >> degree;

//         cout << "Enter Hostel: ";
//         cin >> hostel;

//         cout << "Enter Current CGPA: ";
//         cin >> currentCGPA;
//     }

//     void updateDetails() {
//        cout << "Enter new Name: ";
//        cin >> name;

//         cout << "Enter new Roll No: ";
//         cin >> rollNo;

//         cout << "Enter new Degree: ";
//         cin >> degree;
//     }

//     void updateCGPA() {
//         cout << "Enter new CGPA: ";
//         cin >> currentCGPA;
//     }

//     void updateHostel() {
//         cout << "Enter new Hostel: ";
//         cin >> hostel;
//     }

//     void displaydetails() {
//         cout << "\nStudent Details:" << endl;
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollNo << endl;
//         cout << "Degree: " << degree << endl;
//         cout << "Hostel: " << hostel << endl;
//         cout << "Current CGPA: " << currentCGPA << endl;
//     }
// };

// int main() {

//     Student s;

//     s.addDetails();

//     s.displaydetails();

//     cout << "Updating CGPA" << endl;
//     s.updateCGPA();

//     cout << "Updated Details:" << endl;
//     s.displaydetails();

//     return 0;
// }

// //5.
// #include <iostream>
// using namespace std;

// class Student
// {
// private:

//     string name;
//     int rollNo;
//     string degree;
//     string hostel;
//     float currentCGPA;

    
//     void updateCGPA()
//     {
//         cout << "Enter new CGPA: ";
//         cin >> currentCGPA;
//     }

//     void updateHostel()
//     {
//         cout << "Enter new hostel: ";
//         cin >> hostel;
//     }

// public:
    
//     void addDetails()
//     {
//         cout << "Enter Name: ";
//         cin >> name;

//         cout << "Enter Roll No: ";
//         cin >> rollNo;

//         cout << "Enter Degree: ";
//         cin >> degree;

//         cout << "Enter Hostel: ";
//         cin >> hostel;

//         cout << "Enter Current CGPA: ";
//         cin >> currentCGPA;
//     }

//     // Public member function
//     void updateDetails()
//     {
//         updateCGPA();
//         updateHostel();
//     }

//     // Public member function
//     void displaydetails()
//     {
//         cout << "\nStudent Details:" << endl;
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollNo << endl;
//         cout << "Degree: " << degree << endl;
//         cout << "Hostel: " << hostel << endl;
//         cout << "Current CGPA: " << currentCGPA << endl;
//     }
// };

// int main()
// {
//     Student s;

//     s.addDetails();
//     s.displaydetails();

//     s.updateDetails();
//     s.displaydetails();

//     return 0;
// }

// //6.
// #include <iostream>
// using namespace std;

// class Demo {

// private:

//     void privateFunction() {
//         cout << "Private function is called." << endl;
//     }

// public:

//     void publicFunction() {
//         cout << "Public function is called." << endl;

        
//         privateFunction();
//     }
// };

// int main() {

//     Demo obj;

//     obj.publicFunction();

//     return 0;
// }

//7.
// #include <iostream>
// using namespace std;

// class Complex {

// private:
//     int real;
//     int imaginary;

// public:

//     void set() {
//         cout << "Enter real part: ";
//         cin >> real;

//         cout << "Enter imaginary part: ";
//         cin >> imaginary;
//     }

//     void display() {
//         cout << real;

//         if (imaginary >= 0)
//             cout << " + " << imaginary << "i";
//         else
//             cout << " - " << -imaginary << "i";

//         cout << endl;
//     }

//     Complex sum(Complex c) {

//         Complex result;

//         result.real = real + c.real;
//         result.imaginary = imaginary + c.imaginary;

//         return result;
//     }
// };

// int main() {

//     Complex c1, c2, c3;

//     cout << "Enter first complex number:" << endl;
//     c1.set();

//     cout << "\nEnter second complex number:" << endl;
//     c2.set();

//     c3 = c1.sum(c2);

//     cout << "\nFirst complex number: ";
//     c1.display();

//     cout << "Second complex number: ";
//     c2.display();

//     cout << "Sum: ";
//     c3.display();

//     return 0;
//}

//8.
#include <iostream>
using namespace std;

namespace First {

    int value = 10;

    void display() {
        cout << "First namespace" << endl;
        cout << "Value = " << value << endl;
    }
}

namespace Second {

    int value = 20;

    void display() {
        cout << "Second namespace" << endl;
        cout << "Value = " << value << endl;
    }
}

int main() {

    First::display();
    Second::display();

    cout << "\nFirst value: " << First::value << endl;
    cout << "Second value: " << Second::value << endl;

    return 0;
}