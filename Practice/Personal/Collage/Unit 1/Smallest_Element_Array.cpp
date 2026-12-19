#include <iostream>
using namespace std;
// Smalllest Elements of an Array
int main() {
    int n;
    float sum=0;
    cout<<"Enter Number of Elements"<<endl;
    cin>>n;
    int arr[n];
    
    for(int i=0; i<n; i++){
        cout<<"Enter Element: "<<i+1<<endl;
        cin>>arr[i];
    } 

    // Smallest logic
    int smallest = arr[n-1];

    for(int i=n-1; i>=0; i--){                
        if(arr[n-1]>arr[i]){
            smallest = arr[i];
        }
    }

    cout<<"The Smallest number in the array is: "<<smallest<<endl;
    return 0;
}