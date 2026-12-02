#include <iostream>
using namespace std;

int main() {
    int n, search;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    for (int i = 0; i < n; i++) {
        if (arr[i] == search) {
            cout << "Element found at index " << i;
            return 0;
        }
    }

    cout << "Element not found";

    return 0;
}
/* #include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

int main() {

    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);

    cout << "Linked List: ";

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    int search = 30;

    temp = head;
    int position = 1;

    while (temp != NULL) {
        if (temp->data == search) {
            cout << "\nElement " << search
                 << " found at position " << position;
            return 0;
        }

        temp = temp->next;
        position++;
    }

    cout << "\nElement not found";

    return 0;
}*/