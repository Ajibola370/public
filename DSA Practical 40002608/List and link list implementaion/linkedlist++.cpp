#include <iostream>
#include <forward_list>
#include <algorithm>

using namespace std;

void menuSTL() {
    forward_list<int> fl;
    int choice, value, position;
    
    while (true) {
        cout << "\n====== STL FORWARD_LIST MENU ======\n"
             << "1. Push Front\n"
             << "2. Pop Front\n"
             << "3. Insert After Position\n"
             << "4. Erase After Position\n"
             << "5. Remove Value\n"
             << "6. Remove Duplicates\n"
             << "7. Sort\n"
             << "8. Reverse\n"
             << "9. Clear\n"
             << "10. Display\n"
             << "11. Find Value\n"
             << "12. Check Empty\n"
             << "0. Exit\n"
             << "===================================\n"
             << "Enter choice: ";
        
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input!\n";
            continue;
        }
        
        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                fl.push_front(value);
                cout << "Pushed " << value << ".\n";
                break;
                
            case 2:
                if (fl.empty()) {
                    cout << "List empty!\n";
                } else {
                    cout << "Popped " << fl.front() << ".\n";
                    fl.pop_front();
                }
                break;
                
            case 3: {
                cout << "Enter position (0 = before first): ";
                cin >> position;
                cout << "Enter value: ";
                cin >> value;
                
                auto it = fl.before_begin();
                int curr = 0;
                while (curr < position && next(it) != fl.end()) {
                    ++it;
                    ++curr;
                }
                fl.insert_after(it, value);
                cout << "Inserted at position " << curr << ".\n";
                break;
            }
            
            case 4: {
                cout << "Enter position to erase after: ";
                cin >> position;
                
                auto it = fl.before_begin();
                int curr = 0;
                while (curr < position && next(it) != fl.end()) {
                    ++it;
                    ++curr;
                }
                
                if (next(it) == fl.end()) {
                    cout << "Nothing to erase!\n";
                } else {
                    fl.erase_after(it);
                    cout << "Erased.\n";
                }
                break;
            }
            
            case 5:
                cout << "Enter value to remove: ";
                cin >> value;
                fl.remove(value);
                cout << "Removed all " << value << ".\n";
                break;
                
            case 6:
                fl.unique();
                cout << "Duplicates removed.\n";
                break;
                
            case 7:
                fl.sort();
                cout << "Sorted.\n";
                break;
                
            case 8:
                fl.reverse();
                cout << "Reversed.\n";
                break;
                
            case 9:
                fl.clear();
                cout << "Cleared.\n";
                break;
                
            case 10:
                if (fl.empty()) {
                    cout << "Empty.\n";
                } else {
                    cout << "List: ";
                    for (int x : fl) cout << x << " ";
                    cout << "\n";
                }
                break;
                
            case 11: {
                cout << "Enter value to find: ";
                cin >> value;
                auto it = find(fl.begin(), fl.end(), value);
                cout << (it != fl.end() ? "Found!\n" : "Not found.\n");
                break;
            }
            
            case 12:
                cout << (fl.empty() ? "Empty.\n" : "Not empty.\n");
                break;
                
            case 0:
                cout << "Exiting...\n";
                return;
                
            default:
                cout << "Invalid!\n";
        }
    }
}

int main() {
    menuSTL();
    return 0;
}