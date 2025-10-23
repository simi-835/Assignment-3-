//Name Prabhkirat Kaur ; (1024240024)
//Question 2:


#include <iostream>
#include <stack>   
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;   

    stack<char> s;

  
    for (int i = 0; i < str.length(); i++) {
        s.push(str[i]);
    }

   
    string rev = "";
    while (!s.empty()) {
        rev += s.top();
        s.pop();
    }

    cout << "Reversed string: " << rev << endl;
    return 0;
}

#include <iostream>
#include <stack>   
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;   

    stack<char> s;


    for (int i = 0; i < str.length(); i++) {
        s.push(str[i]);
    }

    string rev = "";
    while (!s.empty()) {
        rev += s.top();
        s.pop();
    }

    cout << "Reversed string: " << rev << endl;
    return 0;
}
