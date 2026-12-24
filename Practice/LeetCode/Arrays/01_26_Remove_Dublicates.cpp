 #include <iostream>
 using namespace std;
 int main() {
    int arr[] = {1,1,2,3,4};
    int n = sizeof(arr);

    for(int i=0; i<n; i++){
        for(int j= i + 1; j<n){
            if(arr[i] == arr[j]){
                for(int k=j; k<n-1; k++){
                    arr[k] = arr[k + 1];
                }
                n--; // as we deleted one element form the array so we need to update the size of the array also
            }
        }
    }

    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    return 0;
 }