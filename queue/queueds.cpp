#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements in the queue: ";
    cin >> n;

    int queue[n];
    int front = -1, rear = -1;

    cout << "Enter the elements of the queue: ";
    for (int i = 0; i < n; i++) {
        cin >> queue[i];
        if (front == -1) {
            front = 0;
        }
        rear++;
    }

    cout << "Queue elements are: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;

    return 0;
    //diplay in reverse order
    cout << "Queue elements in reverse order are: ";

    for (int i = rear; i >= front; i--) {
        cout << queue[i] << " ";
    }
}