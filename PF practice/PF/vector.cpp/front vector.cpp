// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;
int main() {
    vector<int>vec={1,2,3,4,5};
    
    cout<<"size="<<vec.size()<<endl;
    vec.pop_back();

    cout<<vec.front()<<endl;
    
    return 0;
}