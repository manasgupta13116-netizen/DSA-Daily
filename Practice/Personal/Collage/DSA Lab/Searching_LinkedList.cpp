#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

class LinkedList {
public:
    node* head = NULL;

    node* search(int x) {
        node* ptr = head;
        while (ptr != NULL && ptr->data != x) {
            ptr = ptr->next;
        }
        return ptr;
    }
};

int main() {
    LinkedList list;

    // Creating nodes manually
    node* n1 = new node{10, NULL};
    node* n2 = new node{20, NULL};
    node* n3 = new node{30, NULL};

    list.head = n1;
    n1->next  = n2;
    n2->next  = n3;

    // Search
    node* result = list.search(20);
    if (result != NULL)
        cout << "Found: " << result->data << endl;
    else
        cout << "Not Found" << endl;

    return 0;
}