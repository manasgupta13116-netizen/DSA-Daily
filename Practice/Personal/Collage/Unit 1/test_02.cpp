#include<iostream>
using namespace std;
int main(){
    int arr[5], sum = 0;
    int largest = arr[0];
    int smallest = arr[0];
    
// Array Input
    for(int i =0 ; i<5; i++){
        cin>>arr[i];
    }   
    
// Array Sum
    for(int i=0; i<5; i++){
        sum += arr[i];
    }
    
    
//Finding Lagest
    for(int i=0 ; i<5 ; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    
//Finding Smallest
    for(int i=0 ; i<5 ; i++){
        if(arr[i]>largest){
            smallest = arr[i];
        }
    }
    
    
}