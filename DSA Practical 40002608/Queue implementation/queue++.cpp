#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<int> q;  // Built-in queue, i can be lazy 
    int choice, value;

    while (true) {
        cout << "\n====== QUEUE MENU ======\n"
             << "1. Enqueue\n"
             << "2. Dequeue\n"
             << "3. Peek (Front)\n"
             << "4. Is Empty?\n"
             << "5. Size\n"
             << "6. Display Queue\n"
             << "7. Clear Queue\n"
             << "0. Exit\n"
             << "========================\n"
             << "Enter choice: ";
        
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid value!\n";
                } else {
                    q.push(value);  // enqueue
                    cout << "Enqueued: " << value << "\n";
                }
                break;

            case 2:
                if (q.empty()) {
                    cout << "Underflow: Queue is empty.\n";
                } else {
                    cout << "Dequeued: " << q.front() << "\n";
                    q.pop();  // dequeue (separate from front() for safety)
                }
                break;

            case 3:
                if (q.empty()) {
                    cout << "Queue is empty.\n";
                } else {
                    cout << "Front element: " << q.front() << "\n";
                }
                break;

            case 4:
                cout << (q.empty() ? "Queue is EMPTY.\n" 
                                   : "Queue is NOT empty.\n");
                break;

            case 5:
                cout << "Queue size: " << q.size() << "\n";
                break;

            case 6:
                if (q.empty()) {
                    cout << "Queue is empty.\n";
                } else {
                    // Display by copying to temporary queue
                    queue<int> temp = q;
                    cout << "Queue elements (front to rear):\n";
                    while (!temp.empty()) {
                        cout << temp.front() << " ";
                        temp.pop();
                    }
                    cout << "\n";
                }
                break;

            case 7:
                // Clear by swapping with empty queue (efficient)
                q = queue<int>();
                cout << "Queue cleared.\n";
                break;

            case 0:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}