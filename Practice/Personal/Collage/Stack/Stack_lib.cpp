#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;

    s.push(2);
    s.push(5);
    cout<<s.top()<<endl;

    cout<<"\n\n"<<endl;
    s.pop();
    cout<<s.top()<<endl;
    s.pop();
    
    if(s.empty()){
        cout<<"Stack is Empty"<<endl;
    }
    else{
        cout<<"Stack is Not Empty"<<endl;
    }

    cout<<"-----Size-----"<<endl;
    cout<<s.size()<<endl;
    return 0;
}