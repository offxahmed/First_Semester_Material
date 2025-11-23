// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
#include<array>
using namespace std;
void prefixSum(vector<int>&vec){
    for(int i=0;i<vec.size();i++){
        vec[i]+=vec[i-1];
    }
    return;
}
int main() {
     vector<int>vec;
    int n;
    cout<<"enter a number"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        vec.push_back(ele);
    }
    prefixSum(vec);
    for(int i=0;i<vec.size();i++){
        cout<<vec[i]<<"  ";
    }
    cout<<endl;
    return 0;
}