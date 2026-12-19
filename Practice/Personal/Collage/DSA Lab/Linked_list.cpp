#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
};

int main() {
    node*head = new node;
    head -> data = 45;
    head -> next = Null;

    node*Second = new node;
    second -> data = 65;
    Second -> next = Null;
    head -> next = Second;

    node*temp = head;
    while(temp != Null){
        cout<<temp -> data;
        temp = temp -> new;
    }
}