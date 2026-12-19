#include <iostream>
using namespace std;
int main() {
    int n, m;
    cout<<"Enter Rows of the Matrix: "<<endl;
    cin>>n;

    cout<<"Enter Coloumns of the Matrix: "<<endl;
    cin>>m;

    int arr1[n][m];
    int arr2[n][m];

// 1st Matrix
cout<<"Elements of Matrix 1"<<endl;
for(int i=0; i<n; i++){
    for(int j=0;j<m; j++){
        cout<<"Enter Element "<<i<<j<<": ";
        cin>>arr1[i][j];
    }
}

// 2nd Matrix
cout<<"Elements of Matrix 1"<<endl;
for(int i=0; i<n; i++){
    for(int j=0;j<m; j++){
        cout<<"Enter Element "<<i<<j<<": ";
        cin>>arr2[i][j];
    }
}

    // Printing The data of Matrix 1
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<"\n";
    }

    cout<<"\n";
    
    // Printing The data of Matrix 2
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<"\n";
    }
cout<<"\n";

// Addition of Matrix logic

for(int i=0; i<n; i++){
    for(int j=0; j<m; j++){
        cout<<arr1[i][j] + arr2[i][j]<<" ";
    }
    cout<<"\n";
}
    return 0;
}