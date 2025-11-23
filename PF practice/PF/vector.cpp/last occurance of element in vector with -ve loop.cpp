// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;
int main() {
     vector<int>vec={1,2,3,2,1,3,1};
     int size=7;
     int x;
     cin>>x;
     int occurance =-1;
    for(int i=vec.size();i>=0;i--){
        if(vec[i]==x){
            occurance=i;
            break;
        }
    }
        cout<<occurance<<endl;
       
    return 0;
}