#include <iostream>
using namespace std;
#define n 50

class Queue{
    private:
        int *arr;
        int front;
        int back;

    public:
        Queue(){
            arr = new int[n];
            back = -1;
            front = -1;
        }

        void Enque(int data){
            if(back == n-1){
                cout<<"Queue is Overflow";
            }
            else{
                back++;
                arr[back] = data;

                if(front == -1){
                    front++; 
                }
            }
        }

        void deque(){
            if(front == -1 || front>back){
                cout<<"Queue is Empty"<<endl;
                return;
            }
            else{
                front++;
            }
        }


        
        void peek(){
            if(front == -1 || front>back){
                cout<<"Queue is Empty"<<endl;
            }
            else{
                cout<<arr[front]<<endl;
            }
        }

        
        void isEmpty(){
            if(front == -1 || front>back){
                cout<<"Queue is Empty";
            }
            else{
                cout<<"Queue is Not Empty";
            }
    
        }
    };
    int main() {
        Queue q1;
        q1.Enque(8);
        q1.Enque(2);
        q1.peek();
        q1.isEmpty();
        q1.deque();
        q1.deque();
        q1.deque();
        q1.peek();
        q1.isEmpty();
}