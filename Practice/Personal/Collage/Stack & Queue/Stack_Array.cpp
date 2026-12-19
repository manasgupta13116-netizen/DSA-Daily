#include <iostream>
using namespace std;

#define n 50
class Stack{
    private:
        int *arr;
        int top;

    public:
        Stack(){
            arr = new int[n];
            top = -1;
        }

// Push Function
        void push(int data){
            if(top != n-1){
                top++;
                arr[top] = data;
            }
        }

// Pop Function
        void pop(){
            if(top>-1){
                top--;
            }
            else{
                cout<<"Stack is Empty, no Elements to pop"<<endl;
            }
        }

// Peek Function
        void peek(){
            if(top!=-1){
                cout<<arr[top]<<endl;
            }
            else{
            cout<<"Stack is Empty"; 
            }
        }


// Empty Function
        bool isEmpty(){
            return top == -1;

        }
};
int main() {
    
    Stack s1;
    // if(s1.isEmpty()){
    //     cout<<"Stack is Empty"<<endl;
    // }
    // else{
    //     cout<<"Stack is Not Empty"<<endl;
    // }
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.peek();
    


    
}