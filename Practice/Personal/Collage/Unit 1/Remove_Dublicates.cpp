#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter Size of the array :"<<endl;
    cin>>n;

    // Array Input
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    // Removing Dublication Logic
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] == arr[j]){
                for(int k=j; k<n-1; k++){
                    arr[k] == arr[k+1];
            }
        }
    }
}

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}