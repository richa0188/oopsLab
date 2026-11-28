//1.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int n, sum = 0;

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++) {
        cin >> n;
        v.push_back(n);
    }

    cout << "Vector elements: ";

    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
        sum = sum + v[i];
    }

    cout << endl;
    cout << "Sum = " << sum;

    return 0;
}

//2.

#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l;

    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    l.push_front(5);

    cout << "List elements: ";

    for(auto i : l) {
        cout << i << " ";
    }

    l.pop_back();

    cout << "\nAfter removing last element: ";

    for(auto i : l) {
        cout << i << " ";
    }

    return 0;
}

//3.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {50, 20, 40, 10, 30};

    sort(v.begin(), v.end());

    cout << "Sorted elements: ";

    for(int i : v) {
        cout << i << " ";
    }

    int key;

    cout << "\nEnter element to search: ";
    cin >> key;

    if(binary_search(v.begin(), v.end(), key)) {
        cout << "Element found";
    }
    else {
        cout << "Element not found";
    }

    return 0;
}

//4.

#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {

    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack top: " << s.top() << endl;

    s.pop();

    cout << "After pop, Stack top: " << s.top() << endl;


    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Queue front: " << q.front() << endl;

    q.pop();

    cout << "After pop, Queue front: " << q.front() << endl;

    return 0;
}

//5.

#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;
    int n, roll, searchRoll;
    string name;

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "Enter roll number and name: ";
        cin >> roll >> name;

        m[roll] = name;
    }

    cout << "\nAll Student Records:\n";

    for(auto i : m) {
        cout << i.first << " " << i.second << endl;
    }

    cout << "\nEnter roll number to search: ";
    cin >> searchRoll;

    if(m.find(searchRoll) != m.end()) {
        cout << "Student Found: " << m[searchRoll];
    }
    else {
        cout << "Student Not Found";
    }

    return 0;
}


