#include <iostream>
using namespace std;
double myPow(double x, int n) {
    double result = 1;
    double result1 = 1;
    if(n >= 0){
        for(int i=0; i<n; i++){
            result *= x;
        }
    }else{
        n = n*-1;
         for(int i=0; i<n; i++){
            result1 *= x;
        }
        result = 1/result1;
    }

        return result;
    }

int main() {
    cout<<myPow(2.0,-2);
}