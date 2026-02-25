#include <iostream>
#include <forward_list>
#include <algorithm>

using namespace std;

void displayList(const forward_list<int>& fl) {
    if (fl.empty()) {
        cout << "List is empty.\n";
        return;
    }
    cout << "List (front to back): ";
    for (int x : fl) {
        cout << x << " -> ";
    }
    cout << "NULL\n";
}

void displayDetailed(forward_list<int>& fl) {
    if (fl.empty()) {
        cout << "List is empty.\n";
        return;
    }
    cout << "Size (counted): " << distance(fl.begin(), fl.end()) << "\n";
    cout << "Front element: " << fl.front() << "\n";
    displayList(fl);
}

int main() {
    forward_list<int> fl;
    int choice, value, position;

    while (true) {
        cout << "\n====== FORWARD_LIST MENU ======\n"
             << "1. Push Front (Insert at beginning)\n"
             << "2. Pop Front (Delete from beginning)\n"
             << "3. Insert After Position\n"
             << "4. Erase After Position\n"
             << "5. Remove Specific Value\n"
             << "6. Remove Duplicates (unique)\n"
             << "7. Sort List\n"
             << "8. Reverse List\n"
             << "9. Clear List\n"
             << "10. Display List\n"
             << "11. Display Detailed Info\n"
             << "12. Check if Empty\n"
             << "13. Find Value\n"
             << "0. Exit\n"
             << "===============================\n"
             << "Enter choice: ";
        
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input!\n";
            continue;
        }

        switch (choice) {
            case 1: {
                cout << "Enter value to push front: ";
                cin >> value;
                if (!cin.fail()) {
                    fl.push_front(value);
                    cout << "Pushed " << value << " to front.\n";
                }
                break;
            }

            case 2: {
                if (fl.empty()) {
                    cout << "Underflow: List is empty!\n";
                } else {
                    cout << "Popped " << fl.front() << " from front.\n";
                    fl.pop_front();
                }
                break;
            }

            case 3: {
                cout << "Enter position (0 = before first, 1 = after first, etc.): ";
                cin >> position;
                cout << "Enter value to insert: ";
                cin >> value;
                
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid input!\n";
                    break;
                }

                if (position < 0) {
                    cout << "Invalid position!\n";
                    break;
                }

                auto it = fl.before_begin();
                int current = 0;
                while (current < position && next(it) != fl.end()) {
                    ++it;
                    ++current;
                }

                if (current != position) {
                    cout << "Position out of bounds! Inserting at end.\n";
                }
                
                fl.insert_after(it, value);
                cout << "Inserted " << value << " after position " << current << ".\n";
                break;
            }

            case 4: {
                if (fl.empty()) {
                    cout << "List is empty!\n";
                    break;
                }
                
                cout << "Enter position to erase after (0 = erase first element): ";
                cin >> position;
                
                if (position < 0) {
                    cout << "Invalid position!\n";
                    break;
                }

                auto it = fl.before_begin();
                int current = 0;
                while (current < position && next(it) != fl.end()) {
                    ++it;
                    ++current;
                }

                if (next(it) == fl.end()) {
                    cout << "Nothing to erase at that position!\n";
                } else {
                    fl.erase_after(it);
                    cout << "Erased element after position " << current << ".\n";
                }
                break;
            }

            case 5: {
                cout << "Enter value to remove: ";
                cin >> value;
                int before = distance(fl.begin(), fl.end());
                fl.remove(value);
                int after = distance(fl.begin(), fl.end());
                cout << "Removed " << (before - after) << " occurrence(s) of " << value << ".\n";
                break;
            }

            case 6: {
                int before = distance(fl.begin(), fl.end());
                fl.unique();
                int after = distance(fl.begin(), fl.end());
                cout << "Removed " << (before - after) << " duplicate(s).\n";
                break;
            }

            case 7: {
                fl.sort();
                cout << "List sorted in ascending order.\n";
                break;
            }

            case 8: {
                fl.reverse();
                cout << "List reversed.\n";
                break;
            }

            case 9: {
                fl.clear();
                cout << "List cleared.\n";
                break;
            }

            case 10: {
                displayList(fl);
                break;
            }

            case 11: {
                displayDetailed(fl);
                break;
            }

            case 12: {
                cout << (fl.empty() ? "List is EMPTY.\n" : "List is NOT empty.\n");
                break;
            }

            case 13: {
                cout << "Enter value to find: ";
                cin >> value;
                auto it = find(fl.begin(), fl.end(), value);
                if (it != fl.end()) {
                    cout << "Found " << value << " in list.\n";
                } else {
                    cout << value << " not found in list.\n";
                }
                break;
            }

            case 0: {
                cout << "Exiting...\n";
                return 0;
            }

            default: {
                cout << "Invalid choice! Try again.\n";
            }
        }
    }
}