// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;
int main() {
     vector<int>vec={1,2,3,2,1,3,1};
    cout<<"enter x"<<endl;
     int x;
     cin>>x;
     int occurance =0;
    for(int ele;ele<vec.size();ele++){
        if(vec[ele]==x){
            occurance++;
        }
    }
        cout<<occurance<<endl;
       
    return 0;
}