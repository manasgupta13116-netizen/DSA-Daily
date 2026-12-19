#include <iostream>
using namespace std;
// Deleting the Element in an Array
int main() {
    int n;
    cout<<"Enter Number of Elements"<<endl;
    cin>>n;
    int arr[n+1];

// Inserting Array Values
    for(int i=0; i<n; i++){
        cout<<"Enter Element: "<<i+1<<endl;
        cin>>arr[i];
    } 

    int pos;
    cin>>pos;

    

    // Printing the New Array
    for(int i=0; i<n+1;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}