#include <iostream>
using namespace std;
// Insertion Sort
void Insertionsort(int arr[], int n){
    for(int i=1; i<n; i++){
        int current = arr[i];
        int prev = i-1;
        while(prev>=0 && arr[prev]<current){
            arr[prev + 1] = arr[prev];
            prev--;
        }

        arr[prev + 1] = current;
  }
}
int main() {
    int n = 5;
    int arr[n] = {4,1,5,2,3};

    Insertionsort(arr,n);
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }


}