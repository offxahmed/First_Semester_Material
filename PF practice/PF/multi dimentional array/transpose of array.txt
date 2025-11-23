// Online C++ compiler to run C++ program online
#include <iostream>
#include<array>
#include<vector>
using namespace std;
int main() {
    int n,m;
    cout<<"enter row"<<endl;
    cin>>n;
   cout<<"enter colums"<<endl;
   cin>>m;
    int arr[n][m];
    
    cout<<"enter elements of array   "<<endl;
   
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int TnsArr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            TnsArr[i][j]=arr[j][i];
        }
    }
         for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<TnsArr[i][j]<<"  ";
        }
        cout<<endl;
    }

    
    return 0;
}