#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
// array input
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

// Input Value to Delete
    int val;
    cin>>val;

    for(int j=0; j<n; j++){
        // Core Logic
        if(arr[j] == val){
            for(int k=j; k<n -1; k++){
                arr[k] = arr[k + 1];
            }
            n--;
            j--;
        }
    }

    cout<<n;
    cout<<" ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}