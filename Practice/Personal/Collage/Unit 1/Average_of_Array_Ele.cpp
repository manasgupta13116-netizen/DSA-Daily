#include <iostream>
using namespace std;
// Average of Elements of an Array
int main() {
    int n;
    float sum=0; //Note if n is not declared than by default it will run only once
    cout<<"Enter Number of Elements"<<endl;
    cin>>n;
    int arr[n];
    
    for(int i=0; i<n; i++){
        cout<<"Enter Element: "<<i+1<<endl;
        cin>>arr[i];
    } 

    for(int i=0; i<n; i++){
        sum += arr[i];
    }
    float avg = sum/n;
    cout<<"Average is :"<<avg;
    return 0;
}