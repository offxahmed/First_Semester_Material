// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;

int main() {
     vector<int>vec;
    for(int i=0;i<5;i++){
        int element;
        cin>>element;
        
         vec.push_back(element);
     }
     //for each loop
    for(int ele: vec){
        cout<<ele<<" "<<endl;
    }
    //for loop
      for(int i=0;i<vec.size();i++){
          cout<<vec[i]<<" ";
      }
       cout<<endl;
    return 0;
}