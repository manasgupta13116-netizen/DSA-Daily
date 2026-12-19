#include <iostream>
using namespace std;
// Selection Sort
void selectionsort(int arr[], int n){

    for(int i=0; i<n-1; i++){
        int smallest = i;
        for(int j=i+1; j<n; j++){
            if(arr[j]< arr[smallest]){
                smallest = j;
            }
        }
        // Swapping smallest to 0th Index
        // int temp = arr[i];
        // arr[i] = arr[smallest];
        // arr[smallest] = temp;
        swap(arr[i], arr[smallest]);
    }
}
int main() {
    int n = 5;
    int arr[n] = {4,1,5,2,3};

    selectionsort(arr,n);
    for(int k=0; k<n; k++){
        cout<<arr[k]<<" ";
    }


}