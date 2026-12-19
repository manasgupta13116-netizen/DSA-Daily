#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtBeginning(Node** head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

void insertAtEnd(Node** head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAtPosition(Node** head, int value, int position) {
    if (position < 1) {
        cerr << "Position must be at least 1." << endl;
        return;
    }

    Node* newNode = new Node();
    newNode->data = value;

    if (position == 1) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node* temp = *head;
    for (int currentPosition = 1;
         temp != NULL && currentPosition < position - 1;
         currentPosition++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        delete newNode;
        cerr << "Position is outside the linked list." << endl;
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    insertAtBeginning(&head, 10);
    insertAtBeginning(&head, 20);
    insertAtEnd(&head, 30);
    insertAtEnd(&head, 40);

    // Insert 25 at position 3.
    insertAtPosition(&head, 25, 3);

    cout << "Linked List: ";
    printList(head);

    return 0;
}
