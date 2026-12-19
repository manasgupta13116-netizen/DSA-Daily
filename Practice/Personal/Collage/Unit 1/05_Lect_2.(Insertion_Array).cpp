#include <iostream>
using namespace std;
// Insertion of Elements in an Array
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

    int element, position;
    cout<<"Enter the Element you want to insert: "<<endl;
    cin>>element;

    cout<<"Enter the Position where you want to insert: "<<endl;
    cin>>position;

    for(int i=n-1; i>=position-1; i--){
        arr[i + 1] = arr[i];
    }
    // Inserting Element to the Particular Position
    arr[position-1] = element;

    // Printing the New Array
    for(int i=0; i<n+1;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}