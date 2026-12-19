#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter the Size of the Array: "<<endl;
    cin>>n;
    int arr[n];

//Storing Elements to the String
    for(int i=0; i<n; i++){
        cout<<"Enter Element "<<i+1<<endl;
        cin>>arr[i];
    } //[1,2,3,4]

for(int j=n-1; j>0; j--){
    for(int i=0 ; i<n/2; i++){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

for(int i=0; i<n; i++){
    cout<<arr[i]<<" ";
}
}