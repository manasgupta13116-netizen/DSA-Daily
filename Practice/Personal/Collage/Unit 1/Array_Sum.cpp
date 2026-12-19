#include <iostream>
using namespace std;
// Sum of Elements of an Array
int main() {
    long long unsigned int n;
    float sum=0; 
    cout<<"Enter Number of Elements"<<endl;
    cin>>n;
    int arr[n];
    
    for(int i=0; i<n; i++){
        cout<<"Enter Element: "<<i+1<<endl;
        cin>>arr[i];
    } 

//Finding Sum
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    cout<<"The Sum is : "<<sum<<endl;
    return 0;
}