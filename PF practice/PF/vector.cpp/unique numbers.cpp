// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;
 int ans=0;
int singleNum(vector<int>&num){
     for(int val:num){
        ans=ans^val;
    }
    return ans;
}
int main() {
    vector<int>num={4,1,2,1,2};
    cout<<singleNum(num)<<endl;
    return 0;
}