// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;
int main() {
     vector<int>vec={1,2,9,2,1,7,1};
    cout<<"enter x"<<endl;
     int x=3;
     int occurance =0;
    for(int ele;ele<vec.size();ele++){
        if(vec[ele]>x){
            occurance++;
        }
    }
        cout<<"occurancegreater than x are"<<occurance<<endl;
       
    return 0;
}