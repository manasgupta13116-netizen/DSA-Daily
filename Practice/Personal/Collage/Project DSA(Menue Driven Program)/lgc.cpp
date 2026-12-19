#include <iostream>
#include <vector>
using namespace std;

vector<int> ll;

void llInsertStart(int val){
    ll.insert(ll.begin(), val);
}

void llInsertEnd(int val){
    ll.push_back(val);
}

void llInsertAtPos(int pos, int val){ 
    if(pos >=1 && pos <= ll.size()+1)
        ll.insert(ll.begin() + (pos-1), val);
    else
        cout << "Invalid position\n";
}

void llDeleteAtPos(int pos){
    if(pos >=1 && pos <= ll.size())
        ll.erase(ll.begin() + (pos-1));
    else
        cout << "Invalid position\n";
}

void llDisplay(){
    for(int x : ll) cout << x << " -> ";
    cout << "NULL\n";
}


vector<int> st;

void push(int val){
    st.push_back(val);
}

void pop(){
    if(!st.empty()) st.pop_back();
    else cout << "Stack Empty\n";
}

void peek(){
    if(!st.empty()) cout << "Top: " << st.back() << endl;
    else cout << "Stack Empty\n";
}

void isEmptyStack(){
    if(st.empty()) cout << "Stack is Empty\n";
    else {
        cout << "Stack NOT Empty\nElements: ";
        for(int x:st) cout << x << " ";
        cout << endl;
    }
}


vector<int> q;

void enqueue(int val){
    q.push_back(val);
}

void dequeue(){
    if(!q.empty()) q.erase(q.begin());
    else cout << "Queue Empty\n";
}

void displayQueue(){
    for(int x:q) cout << x << " ";
    cout << endl;
}

int main(){
    int choice;

    while(true){
        cout << "\n1.Linked List  2.Stack  3.Queue  4.Exit\n";
        cin >> choice;

        if(choice==1){
            int op,val,pos;
            cout << "1.Insert Start 2.Insert End 3.Insert Pos 4.Delete Pos 5.Display\n";
            cin >> op;

            if(op==1){ cin>>val; llInsertStart(val);} 
            else if(op==2){ cin>>val; llInsertEnd(val);} 
            else if(op==3){ cin>>pos>>val; llInsertAtPos(pos,val);} 
            else if(op==4){ cin>>pos; llDeleteAtPos(pos);} 
            else if(op==5){ llDisplay(); }
        }

        else if(choice==2){
            int op,val;
            cout << "1.Push 2.Pop 3.Peek 4.IsEmpty\n";
            cin >> op;

            if(op==1){ cin>>val; push(val);} 
            else if(op==2){ pop(); } 
            else if(op==3){ peek(); } 
            else if(op==4){ isEmptyStack(); }
        }

        else if(choice==3){
            int op,val;
            cout << "1.Enqueue 2.Dequeue 3.Display\n";
            cin >> op;

            if(op==1){ cin>>val; enqueue(val);} 
            else if(op==2){ dequeue(); } 
            else if(op==3){ displayQueue(); }
        }

        else break;
    }

    return 0;
}