#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createNode(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = nullptr;
    return newNode;
}

void insertAtEnd(Node*& head, int data) {
    Node* newNode = createNode(data);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->next = newNode;
}

void deleteAtBeginning(Node*& head) {
    if (head == nullptr) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteAtEnd(Node*& head) {
    if (head == nullptr) return;
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next != nullptr)
        temp = temp->next;
    delete temp->next;
    temp->next = nullptr;
}

void deleteAtPosition(Node*& head, int position) {
    if (head == nullptr) return;
    if (position == 0) {
        deleteAtBeginning(head);
        return;
    }
    Node* temp = head;
    for (int i = 0; i < position - 1; i++) {
        if (temp->next == nullptr) return;
        temp = temp->next;
    }
    if (temp->next == nullptr) return;
    Node* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

void deleteByValue(Node*& head, int value) {
    if (head == nullptr) return;
    if (head->data == value) {
        deleteAtBeginning(head);
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != value)
        temp = temp->next;
    if (temp->next == nullptr) return;
    Node* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    insertAtEnd(head, 50);

    cout << "Original List:       "; printList(head);

    deleteAtBeginning(head);
    cout << "After delete begin:  "; printList(head);

    deleteAtEnd(head);
    cout << "After delete end:    "; printList(head);

    deleteAtPosition(head, 1);
    cout << "After delete pos 1:  "; printList(head);

    deleteByValue(head, 40);
    cout << "After delete val 40: "; printList(head);

    return 0;
}