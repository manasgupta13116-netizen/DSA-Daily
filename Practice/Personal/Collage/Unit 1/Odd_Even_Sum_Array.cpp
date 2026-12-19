#include <iostream>
using namespace std;
int main() {
    int arr1[2][4] = {{1,2,3,4},{5,6,7,8}};
    int even =0 , odd =0;
    for(int i=0; i<2; i++){
        for(int j=0; j<4; j++){
            if(arr1[i][j]%2 == 0){
                int even = arr1[i][j];
                cout<<even<<" ";
                even += arr1[i][j];
                
            }
            else{ 
                odd += arr1[i][j];
            }
        }
    }
cout<<"\nThe Sum of the even is: "<<even<<endl;
cout<<"The Sum of the odd is: "<<odd<<endl;

    return 0;
}