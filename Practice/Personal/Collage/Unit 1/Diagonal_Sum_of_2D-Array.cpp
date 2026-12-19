#include<iostream>
using namespace std;
int main(){
    int digsum=0;
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}}; 
    
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i==j){
                digsum += arr[i][j];
            }
    }
}
    cout<<"The Sum of Diagonal Elements is: "<<digsum<<endl;
    return 0;
}