#include <iostream>
#include <stack>

using namespace std;  

int main() {
    stack<int> s;  //easy something, no need for manual memory allocation like c :)
    int choice, value;

    while (true) { // infinite loop, true works for this as zero can be used to end the loop, i think
        cout << "\n====== STACK MENU ======\n"
             << "1. Push\n"
             << "2. Pop\n"
             << "3. Peek (Top)\n"
             << "4. Is Empty?\n"
             << "5. Size\n"
             << "6. Display Stack\n"
             << "0. Exit\n"
             << "Enter choice: ";
        
        cin >> choice;

        if (cin.fail()) {  //for handling errors, is true when invaild input for cin
            cin.clear(); //clears error state
            cin.ignore(10000, '\n'); //clears wrong value from input buffer so new value can be placed
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid value!\n";
                } else {
                    s.push(value); // push function to place element in stack
                    cout << "Pushed: " << value << "\n"; 
                }
                break;

            case 2:
                if (s.empty()) { // checks if its empty, returns true if empty, false when not
                    cout << "Underflow: Stack is empty, cannot pop\n";
                } else {
                    cout << "Popped: " << s.top() << "\n";//s.top checks the top element 
                    s.pop(); //actually removing the top value
                }
                break;

            case 3:
                if (s.empty()) {//another check
                    cout << "Stack empty, nothing to peek\n";
                } else {
                    cout << "Top element: " << s.top() << "\n"; //another check for the top value
                }
                break;

            case 4:
                cout << (s.empty() ? "Stack is EMPTY.\n"   //shortcut if statment (conditions ? value if true : value if false)
                                   : "Stack is NOT empty.\n");
                break;

            case 5:
                cout << "Stack size: " << s.size() << "\n"; // s.size checks size of stack
                break;

            case 6:
                if (s.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    stack<int> temp = s;
                    cout << "Stack elements (top to bottom):\n";
                    while (!temp.empty()) {
                        cout << temp.top() << "\n";
                        temp.pop();
                    }
                }
                break;

            case 0:
                cout << "Exiting program...\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}