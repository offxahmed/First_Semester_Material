// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;
int main() {
    vector<int>vec;
    vec.push_back(20);
     vec.push_back(22);
      vec.push_back(23);
       vec.push_back(24);
    cout<<"size="<<vec.size()<<endl;
    vec.pop_back();
    for(int i:vec){
    cout<<i<<endl;
    }
    return 0;
}