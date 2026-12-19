#include <iostream>
using namespace std;
int main() {
    int m;
    cout<<"Enter the Size of the array: "<<endl;
    cin>>m;

    int a[m];
    int largest = a[i]
    int b[n];

    //Input aray a
    cout<<"Array a"<<endl;
    for(int i=0; i<m; i++){
        cout<<"Enter Element "<<i+1<<" :"<<endl;
        cin>>a[i];
    }
    
    // Input array b
    cout<<"Array b"<<endl;
    for(int i=0; i<m; i++){
        cout<<"Enter Element "<<i+1<<" :"<<endl;
        cin>>b[i];
    }

    //Printing array b with a[i] indexes
    for(int i=0; i<m; i++){
        cout<<b[a[i]]<<" ";
    }
    
    return 0;
}