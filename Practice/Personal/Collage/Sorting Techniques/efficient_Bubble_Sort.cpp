#include <iostream>
using namespace std;
void BubbleSort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n - i - 1; j++){
          if(arr[j]>arr[j + 1]){
              int temp = arr[j];
              arr[j] = arr[j + 1];
              temp = arr[j + 1];
            }
        }
    }
}
int main() {
    int n;
    cout<<"Enter Size of the array: "<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    // is Array Sorted
    bool sorted = false;
    for(int i=0; i<n; i++){
        if(arr[i]<arr[i + 1]){
            sorted = true;
            
        }
    }
    if(sorted){
        cout<<"Array is Sorted, no need to sort it again"<<endl;
    }else{
        BubbleSort(arr, n);
        for(int i=0; i<n; i++){
            cout<<arr[i]<<" ";
        }
    }
}