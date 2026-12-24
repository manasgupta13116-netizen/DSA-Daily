#include <iostream>
using namespace std;
int main() {
    int n = 5;
    int arr[5] = {1,2,-3,4,5};

    // Maximum Sub Array

    // Brut Force Method - O(n^3)
    for(int st = 0; st<n; st++){
        for(int end = st; end<n; end++){
            for(int i = st; i<=end; i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
    
    // Optimised Brut Force Method - O(n^2)
    int maxSum = 0;
    for(int st = 0; st<n; st++){
        int CurrentSum = 0;
        for(int end = st; end<n; end++){
            CurrentSum += arr[end];
            if(maxSum < CurrentSum){
                maxSum = CurrentSum;
            }
        }
    }
    cout<<maxSum;
}