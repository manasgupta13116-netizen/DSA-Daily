#include <iostream>
using namespace std;
int binarySearch(int arr[], int n, int key){
      int s =0 , e =n;
    while(s<=e){
        int mid = (s + e)/2;
        if(arr[mid] == key){
            return mid+1;
        }
        else if(arr[mid]<key){
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
    }
    return -1;
}
int main() {
    int n;
    cout<<"Enter Size of the array :"<<endl;
    cin>>n;

    int arr[n];
    for(int i=0; i<n; i++){
        // cout<<"Enter Element "<<i+1<<" :"<<endl;
        cin>>arr[i];
    }

    int key;
    cin>>key;

    cout<<binarySearch(arr,  n ,  key)<<endl;
  
    return 0;
}